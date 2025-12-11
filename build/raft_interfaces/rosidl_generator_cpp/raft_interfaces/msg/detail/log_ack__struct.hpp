// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__raft_interfaces__msg__LogAck __attribute__((deprecated))
#else
# define DEPRECATED__raft_interfaces__msg__LogAck __declspec(deprecated)
#endif

namespace raft_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LogAck_
{
  using Type = LogAck_<ContainerAllocator>;

  explicit LogAck_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0ull;
      this->term = 0ull;
      this->log_index = 0ull;
      this->success = false;
    }
  }

  explicit LogAck_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0ull;
      this->term = 0ull;
      this->log_index = 0ull;
      this->success = false;
    }
  }

  // field types and members
  using _node_id_type =
    uint64_t;
  _node_id_type node_id;
  using _term_type =
    uint64_t;
  _term_type term;
  using _log_index_type =
    uint64_t;
  _log_index_type log_index;
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__node_id(
    const uint64_t & _arg)
  {
    this->node_id = _arg;
    return *this;
  }
  Type & set__term(
    const uint64_t & _arg)
  {
    this->term = _arg;
    return *this;
  }
  Type & set__log_index(
    const uint64_t & _arg)
  {
    this->log_index = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    raft_interfaces::msg::LogAck_<ContainerAllocator> *;
  using ConstRawPtr =
    const raft_interfaces::msg::LogAck_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::msg::LogAck_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::msg::LogAck_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__raft_interfaces__msg__LogAck
    std::shared_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__raft_interfaces__msg__LogAck
    std::shared_ptr<raft_interfaces::msg::LogAck_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LogAck_ & other) const
  {
    if (this->node_id != other.node_id) {
      return false;
    }
    if (this->term != other.term) {
      return false;
    }
    if (this->log_index != other.log_index) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const LogAck_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LogAck_

// alias to use template instance with default allocator
using LogAck =
  raft_interfaces::msg::LogAck_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_HPP_
