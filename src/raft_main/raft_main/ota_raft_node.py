import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy
from std_msgs.msg import String
from lifecycle_msgs.srv import ChangeState
from lifecycle_msgs.msg import Transition
import random
import json
import subprocess
import time
import os

# 인터페이스 임포트
from raft_interfaces.msg import Heartbeat, LogAck
from raft_interfaces.srv import RequestVote

# --- 상태 상수 ---
FOLLOWER = 0
CANDIDATE = 1
LEADER = 2

# --- Lifecycle Transition ID (ROS2 표준) ---
TRANSITION_CONFIGURE = 1
TRANSITION_CLEANUP = 2
TRANSITION_ACTIVATE = 3
TRANSITION_DEACTIVATE = 4

class OtaRaftNode(Node):
    def __init__(self):
        super().__init__('ota_raft_node')

        # --- 파라미터 설정 ---
        self.declare_parameter('node_id', 0)
        self.declare_parameter('simulate_failure', False) # 시연용 고장 주입 스위치
        
        self.my_id = self.get_parameter('node_id').value
        self.is_failure_mode = self.get_parameter('simulate_failure').value

        # --- Raft 기본 변수 ---
        self.state = FOLLOWER
        self.current_term = 0
        self.voted_for = None
        self.votes_received = 0
        self.cluster_size = 3
        
        # --- 로그 및 합의 변수 ---
        self.log = []           
        self.commit_index = 0   
        self.next_index = 0     
        self.ack_count = 0      
        
        # --- OTA 관리 변수 ---
        self.ready_count = 0  # (리더용) PREPARE 성공한 노드 수 집계
        self.current_ver = "v1.0"

        # --- 통신 설정 (Reliable) ---
        qos_reliable = QoSProfile(
            reliability=ReliabilityPolicy.RELIABLE,
            history=HistoryPolicy.KEEP_LAST,
            depth=10
        )

        # 1. Raft Core 통신
        self.hb_sub = self.create_subscription(Heartbeat, 'raft/heartbeat', self.receive_heartbeat, qos_reliable)
        self.hb_pub = self.create_publisher(Heartbeat, 'raft/heartbeat', qos_reliable)
        self.ack_sub = self.create_subscription(LogAck, 'raft/ack', self.receive_ack, qos_reliable)
        self.ack_pub = self.create_publisher(LogAck, 'raft/ack', qos_reliable)
        self.vote_srv = self.create_service(RequestVote, f'raft/vote_req_{self.my_id}', self.handle_vote_request)

        # 2. OTA 상태 보고 통신 (Leader <-> Followers)
        self.ota_status_pub = self.create_publisher(String, 'raft/ota_status', qos_reliable)
        self.ota_status_sub = self.create_subscription(String, 'raft/ota_status', self.handle_ota_status, qos_reliable)

        # 3. Lifecycle 제어 클라이언트 (Controller V1, V2 제어)
        self.client_v1 = self.create_client(ChangeState, '/controller_v1/change_state')
        self.client_v2 = self.create_client(ChangeState, '/controller_v2/change_state')

        # 4. 외부 명령 입력 (OTA 시작 트리거)
        self.cmd_sub = self.create_subscription(String, '/cmd_input', self.receive_command, 10)

        # 5. 타이머 및 클라이언트 초기화
        self.hb_timer = self.create_timer(0.1, self.send_heartbeat)
        self.vote_clients = {}
        for i in range(self.cluster_size):
            if i != self.my_id:
                self.vote_clients[i] = self.create_client(RequestVote, f'raft/vote_req_{i}')

        self.reset_election_timer()
        self.get_logger().info(f'--- Node {self.my_id} Started (Ver: {self.current_ver}) ---')
        
        if self.is_failure_mode:
            self.get_logger().error("!!! WARNING: SIMULATED FAILURE MODE ACTIVE !!!")

    # =========================================================================
    # [섹션 1] OTA & Lifecycle 로직 (핵심 구현)
    # =========================================================================

    def run_git_checkout(self, tag):
        """Git 버전을 변경하는 파일 시스템 작업"""
        self.get_logger().info(f"[Git] Checking out {tag}...")
        try:
            # 실제 Git 명령 실행 (경로는 실행 위치에 따라 다를 수 있음)
            # 수업용 시연을 위해 실패 모드일 경우 에러 발생
            if self.is_failure_mode and tag == "v2.0":
                raise Exception("Simulated Disk Failure")
                
            subprocess.run(['git', 'checkout', tag], check=True, cwd=os.getcwd(), stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            return True
        except Exception as e:
            self.get_logger().error(f"[Git] Checkout Failed: {e}")
            return False

    def trigger_lifecycle(self, client, transition_id):
        """Lifecycle Node 상태 변경 요청"""
        if not client.service_is_ready():
            return # 시연용이라 예외처리 단순화
        req = ChangeState.Request()
        req.transition.id = transition_id
        client.call_async(req)

    def apply_log_entry(self, entry):
        """
        [Raft State Machine]
        커밋된 로그를 실제로 실행하는 곳. (OTA 2-Phase Commit 로직)
        """
        try:
            cmd = json.loads(entry['data'])
            c_type = cmd.get('type')
            ver = cmd.get('version')
        except:
            return # JSON 아니면 무시

        # 1. Prepare 단계: Git 받기 + V2 Configure
        if c_type == "OTA_PREPARE":
            self.get_logger().warn(f"--- [Step 1] PREPARE received for {ver} ---")
            
            # Git Checkout 시도
            success = self.run_git_checkout(ver)
            
            if success:
                # 성공 시: V2 노드를 'Inactive' 상태로 준비 (Configure)
                self.trigger_lifecycle(self.client_v2, TRANSITION_CONFIGURE)
                self.get_logger().info(">> Git OK. V2 Configured. Reporting READY.")
                
                # 리더에게 성공 보고
                msg = String()
                msg.data = f"{self.my_id}:READY"
                self.ota_status_pub.publish(msg)
            else:
                # 실패 시: 리더에게 실패 보고 (Safety)
                self.get_logger().error(">> Git FAIL. Reporting FAIL.")
                msg = String()
                msg.data = f"{self.my_id}:FAIL"
                self.ota_status_pub.publish(msg)

        # 2. Commit 단계: Atomic Switching
        elif c_type == "OTA_COMMIT":
            self.get_logger().warn(f"--- [Step 2] COMMIT received! Switching to {ver} ---")
            
            # V1: Active -> Inactive (Deactivate)
            self.trigger_lifecycle(self.client_v1, TRANSITION_DEACTIVATE)
            # V2: Inactive -> Active (Activate)
            self.trigger_lifecycle(self.client_v2, TRANSITION_ACTIVATE)
            
            self.current_ver = ver
            self.get_logger().info("!!! UPDATE COMPLETE !!!")

        # 3. Abort 단계: Rollback
        elif c_type == "OTA_ABORT":
            self.get_logger().error("--- [Step 2] ABORT received! Rolling back... ---")
            
            # V2: Inactive -> Unconfigured (Cleanup)
            self.trigger_lifecycle(self.client_v2, TRANSITION_CLEANUP)
            
            # Git: v1.0으로 원복
            self.run_git_checkout("v1.0")
            self.get_logger().info(">> Rollback Complete. V1 remains Active.")

    # =========================================================================
    # [섹션 2] Leader 로직 (Decision Maker)
    # =========================================================================

    def receive_command(self, msg):
        """외부 명령 수신 (OTA 시작 트리거)"""
        if self.state != LEADER: return
        
        # 예: "START_OTA:v2.0"
        if "START_OTA" in msg.data:
            target_ver = msg.data.split(":")[1]
            self.get_logger().warn(f"[Leader] Starting OTA Transaction -> {target_ver}")
            
            # 1단계: PREPARE 로그 생성 및 복제 시작
            cmd_json = json.dumps({"type": "OTA_PREPARE", "version": target_ver})
            self.append_to_log(cmd_json)
            self.ready_count = 0 # 집계 초기화

    def handle_ota_status(self, msg):
        """Follower들의 상태 보고(READY/FAIL) 수집"""
        if self.state != LEADER: return

        # 메시지 포맷: "NodeID:STATUS"
        node_id, status = msg.data.split(":")
        
        if status == "READY":
            self.ready_count += 1
            self.get_logger().info(f"[Leader] Node {node_id} is READY. ({self.ready_count}/{self.cluster_size})")
            
            # [정책] 3/3 모두 준비되면 COMMIT
            if self.ready_count >= self.cluster_size:
                self.get_logger().warn("[Leader] All Nodes READY. Committing...")
                commit_cmd = json.dumps({"type": "OTA_COMMIT", "version": "v2.0"})
                self.append_to_log(commit_cmd)
                self.ready_count = 0 # 리셋

        elif status == "FAIL":
            self.get_logger().error(f"[Leader] Node {node_id} FAILED! Aborting OTA...")
            # 하나라도 실패하면 즉시 ABORT
            abort_cmd = json.dumps({"type": "OTA_ABORT", "version": "v2.0"})
            self.append_to_log(abort_cmd)
            self.ready_count = 0

    # =========================================================================
    # [섹션 3] Raft Core 로직 (기존 유지 + 일부 수정)
    # =========================================================================
    
    def append_to_log(self, data_str):
        self.next_index += 1
        new_entry = {'index': self.next_index, 'term': self.current_term, 'data': data_str}
        self.log.append(new_entry)
        self.ack_count = 1 
        self.send_heartbeat() # 즉시 전파

    def send_heartbeat(self):
        if self.state != LEADER: return
        msg = Heartbeat()
        msg.term = self.current_term
        msg.leader_id = self.my_id
        msg.leader_commit = self.commit_index
        
        if len(self.log) > 0:
            last_entry = self.log[-1]
            msg.log_index = int(last_entry['index'])
            msg.data = str(last_entry['data'])
        else:
            msg.log_index = 0
            msg.data = ""
        self.hb_pub.publish(msg)

    def receive_heartbeat(self, msg):
        if msg.leader_id == self.my_id: return
        if msg.term >= self.current_term:
            self.current_term = msg.term
            self.state = FOLLOWER
            self.reset_election_timer()
            
            # 로그 복제
            if msg.log_index > 0 and msg.log_index > self.next_index:
                self.next_index = msg.log_index
                self.log.append({'index': msg.log_index, 'term': msg.term, 'data': msg.data})
                
                ack = LogAck()
                ack.node_id = self.my_id
                ack.term = self.current_term
                ack.log_index = msg.log_index
                ack.success = True
                self.ack_pub.publish(ack)

            # [중요] 커밋 인덱스가 증가했으면 -> State Machine(OTA 로직) 실행
            if msg.leader_commit > self.commit_index:
                # 커밋되지 않은 로그들을 순차적으로 실행
                for i in range(self.commit_index, msg.leader_commit):
                    entry = self.log[i]
                    self.apply_log_entry(entry)
                
                self.commit_index = msg.leader_commit

    def receive_ack(self, msg):
        if self.state != LEADER: return
        if len(self.log) > 0 and msg.log_index == self.log[-1]['index']:
            self.ack_count += 1
            # 과반수 합의 (3대 중 2대 이상)
            if self.ack_count >= (self.cluster_size // 2 + 1) and self.commit_index < msg.log_index:
                self.commit_index = msg.log_index
                
                # 리더 자신도 실행
                self.apply_log_entry(self.log[-1])

    # --- 선거 로직 (생략 없이 포함) ---
    def reset_election_timer(self):
        if hasattr(self, 'election_timer'): self.election_timer.cancel()
        timeout = random.uniform(1.5, 3.0)
        self.election_timer = self.create_timer(timeout, self.start_election)

    def start_election(self):
        self.state = CANDIDATE
        self.current_term += 1
        self.voted_for = self.my_id
        self.votes_received = 1
        self.reset_election_timer()
        for i, client in self.vote_clients.items():
            req = RequestVote.Request()
            req.term = self.current_term
            req.candidate_id = self.my_id
            client.call_async(req).add_done_callback(self.vote_response_callback)

    def vote_response_callback(self, future):
        try:
            res = future.result()
            if self.state != CANDIDATE: return
            if res.vote_granted:
                self.votes_received += 1
                if self.votes_received > self.cluster_size // 2:
                    self.become_leader()
            elif res.term > self.current_term:
                self.state = FOLLOWER
                self.current_term = res.term
                self.reset_election_timer()
        except: pass

    def handle_vote_request(self, request, response):
        response.vote_granted = False
        response.term = self.current_term
        if request.term > self.current_term:
            self.current_term = request.term
            self.state = FOLLOWER
            self.voted_for = None
        
        if request.term == self.current_term:
            if (self.voted_for is None or self.voted_for == request.candidate_id):
                response.vote_granted = True
                self.voted_for = request.candidate_id
                self.reset_election_timer()
        return response

    def become_leader(self):
        self.state = LEADER
        self.get_logger().warn(f'*** BECOME LEADER (Term {self.current_term}) ***')
        self.ack_count = 0
        self.send_heartbeat()

def main(args=None):
    rclpy.init(args=args)
    node = OtaRaftNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()