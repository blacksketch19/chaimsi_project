import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, HistoryPolicy
from std_msgs.msg import String
import random

# 인터페이스 임포트
from raft_interfaces.msg import Heartbeat, LogAck
from raft_interfaces.srv import RequestVote

# 상태 상수
FOLLOWER = 0
CANDIDATE = 1
LEADER = 2

class RaftNode(Node):
    def __init__(self):
        super().__init__('raft_node')
        
        self.declare_parameter('node_id', 0)
        self.my_id = self.get_parameter('node_id').value
        
        self.state = FOLLOWER
        self.current_term = 0
        self.voted_for = None
        self.votes_received = 0
        self.cluster_size = 3
        
        # --- [NEW] 로그 관련 변수 ---
        self.log = []           # 로그 저장소
        self.commit_index = 0   # 확정된 로그 번호
        self.next_index = 0     # 다음 로그 번호
        self.ack_count = 0      # 찬성표 개수
        
        # 타이밍 설정 (안정화 버전)
        self.heartbeat_period = 0.1
        self.timeout_min = 1.5
        self.timeout_max = 3.0
        
        # QoS 설정 (RELIABLE)
        qos_reliable = QoSProfile(
            reliability=ReliabilityPolicy.RELIABLE,
            history=HistoryPolicy.KEEP_LAST,
            depth=10
        )
        
        # 1. Heartbeat 통신
        self.hb_sub = self.create_subscription(Heartbeat, 'raft/heartbeat', self.receive_heartbeat, qos_reliable)
        self.hb_pub = self.create_publisher(Heartbeat, 'raft/heartbeat', qos_reliable)
        
        # 2. [NEW] ACK 통신 (로그 복제 확인용)
        self.ack_sub = self.create_subscription(LogAck, 'raft/ack', self.receive_ack, qos_reliable)
        self.ack_pub = self.create_publisher(LogAck, 'raft/ack', qos_reliable)
        
        # 3. [NEW] 외부 명령 입력 (테스트용)
        self.cmd_sub = self.create_subscription(String, '/cmd_input', self.receive_command, 10)

        self.hb_timer = self.create_timer(self.heartbeat_period, self.send_heartbeat)
        
        # 4. 투표 서비스
        self.vote_srv = self.create_service(RequestVote, f'raft/vote_req_{self.my_id}', self.handle_vote_request)
        self.vote_clients = {}
        for i in range(self.cluster_size):
            if i != self.my_id:
                self.vote_clients[i] = self.create_client(RequestVote, f'raft/vote_req_{i}')

        self.reset_election_timer()
        self.log_info(f'--- Node Started (Term: {self.current_term}) ---')

    # --- 헬퍼 함수 ---
    def get_state_str(self):
        if self.state == FOLLOWER: return "FOLLOWER"
        elif self.state == CANDIDATE: return "CANDIDATE"
        else: return "LEADER"

    def log_info(self, msg): self.get_logger().info(f"[{self.get_state_str()}] {msg}")
    def log_warn(self, msg): self.get_logger().warn(f"[{self.get_state_str()}] {msg}")
    def log_error(self, msg): self.get_logger().error(f"[{self.get_state_str()}] {msg}")

    def reset_election_timer(self):
        if hasattr(self, 'election_timer'): self.election_timer.cancel()
        timeout = random.uniform(self.timeout_min, self.timeout_max)
        self.election_timer = self.create_timer(timeout, self.start_election)

    # --- [NEW] 외부 명령 처리 (리더만 가능) ---
    def receive_command(self, msg):
        if self.state != LEADER: return
            
        # 1. 리더 로그에 기록
        self.next_index += 1
        new_entry = {'index': self.next_index, 'term': self.current_term, 'data': msg.data}
        self.log.append(new_entry)
        self.ack_count = 1  # 나 자신은 찬성
        
        self.log_warn(f"Received Command: '{msg.data}'. Waiting for ACKs...")
        self.send_heartbeat() # 즉시 전파

    # --- Heartbeat 송신 (리더) ---
    def send_heartbeat(self):
        if self.state != LEADER: return
        
        msg = Heartbeat()
        msg.term = self.current_term
        msg.leader_id = self.my_id
        msg.leader_commit = self.commit_index # [NEW] 커밋 인덱스 전송
        
        # [NEW] 로그 데이터 실어 보내기
        if len(self.log) > 0:
            last_entry = self.log[-1]
            msg.log_index = int(last_entry['index'])
            msg.data = str(last_entry['data'])
        else:
            msg.log_index = 0
            msg.data = ""
            
        self.hb_pub.publish(msg)

    # --- Heartbeat 수신 (팔로워) ---
    def receive_heartbeat(self, msg):
        if msg.leader_id == self.my_id: return # 자살 방지

        if msg.term >= self.current_term:
            self.current_term = msg.term
            self.state = FOLLOWER
            self.voted_for = None
            self.reset_election_timer()
            
            # [NEW] 로그 복제 로직
            if msg.log_index > 0 and msg.log_index > self.next_index:
                # 내 로그에 추가
                self.next_index = msg.log_index
                self.log.append({'index': msg.log_index, 'term': msg.term, 'data': msg.data})
                self.log_info(f"Replicated Log[{msg.log_index}]: {msg.data}")
                
                # ACK 전송
                ack = LogAck()
                ack.node_id = self.my_id
                ack.term = self.current_term
                ack.log_index = msg.log_index
                ack.success = True
                self.ack_pub.publish(ack)
            
            # [NEW] 커밋 동기화 (실제 실행)
            if msg.leader_commit > self.commit_index:
                self.commit_index = msg.leader_commit
                self.log_info(f"*** APPLIED/EXECUTED: {self.log[self.commit_index-1]['data']} ***")

    # --- [NEW] ACK 수신 (리더) ---
    def receive_ack(self, msg):
        if self.state != LEADER: return
        
        # 과반수 체크
        if len(self.log) > 0 and msg.log_index == self.log[-1]['index']:
            self.ack_count += 1
            if self.ack_count == 2 and self.commit_index < msg.log_index:
                self.commit_index = msg.log_index
                self.log_error(f"*** MAJORITY REACHED! COMMITTING Log[{self.commit_index}] ***")
                self.log_error(f"*** EXECUTING: {self.log[-1]['data']} ***")

    # --- 선거 로직 (기존 유지) ---
    def start_election(self):
        self.state = CANDIDATE
        self.current_term += 1
        self.voted_for = self.my_id
        self.votes_received = 1
        self.log_warn(f'!!! Timeout -> Election Start (Term {self.current_term}) !!!')
        self.reset_election_timer()
        for target_id, client in self.vote_clients.items():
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
            self.log_info(f"Updated term to {self.current_term}")
        
        if request.term == self.current_term:
            if (self.voted_for is None or self.voted_for == request.candidate_id):
                response.vote_granted = True
                self.voted_for = request.candidate_id
                self.reset_election_timer()
        return response

    def become_leader(self):
        if self.state == LEADER: return
        self.state = LEADER
        self.log_error(f'*** BECOME LEADER (Term {self.current_term}) ***')
        self.ack_count = 0
        self.send_heartbeat()

def main(args=None):
    rclpy.init(args=args)
    node = RaftNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()