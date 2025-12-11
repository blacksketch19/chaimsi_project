// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__raft_interfaces__msg__Heartbeat __attribute__((deprecated))
#else
# define DEPRECATED__raft_interfaces__msg__Heartbeat __declspec(deprecated)
#endif

namespace raft_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Heartbeat_
{
  using Type = Heartbeat_<ContainerAllocator>;

  explicit Heartbeat_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->leader_id = 0ull;
      this->leader_commit = 0ull;
      this->log_index = 0ull;
      this->data = "";
    }
  }

  explicit Heartbeat_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : data(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->leader_id = 0ull;
      this->leader_commit = 0ull;
      this->log_index = 0ull;
      this->data = "";
    }
  }

  // field types and members
  using _term_type =
    uint64_t;
  _term_type term;
  using _leader_id_type =
    uint64_t;
  _leader_id_type leader_id;
  using _leader_commit_type =
    uint64_t;
  _leader_commit_type leader_commit;
  using _log_index_type =
    uint64_t;
  _log_index_type log_index;
  using _data_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__term(
    const uint64_t & _arg)
  {
    this->term = _arg;
    return *this;
  }
  Type & set__leader_id(
    const uint64_t & _arg)
  {
    this->leader_id = _arg;
    return *this;
  }
  Type & set__leader_commit(
    const uint64_t & _arg)
  {
    this->leader_commit = _arg;
    return *this;
  }
  Type & set__log_index(
    const uint64_t & _arg)
  {
    this->log_index = _arg;
    return *this;
  }
  Type & set__data(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    raft_interfaces::msg::Heartbeat_<ContainerAllocator> *;
  using ConstRawPtr =
    const raft_interfaces::msg::Heartbeat_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::msg::Heartbeat_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::msg::Heartbeat_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__raft_interfaces__msg__Heartbeat
    std::shared_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__raft_interfaces__msg__Heartbeat
    std::shared_ptr<raft_interfaces::msg::Heartbeat_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Heartbeat_ & other) const
  {
    if (this->term != other.term) {
      return false;
    }
    if (this->leader_id != other.leader_id) {
      return false;
    }
    if (this->leader_commit != other.leader_commit) {
      return false;
    }
    if (this->log_index != other.log_index) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const Heartbeat_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Heartbeat_

// alias to use template instance with default allocator
using Heartbeat =
  raft_interfaces::msg::Heartbeat_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_HPP_
