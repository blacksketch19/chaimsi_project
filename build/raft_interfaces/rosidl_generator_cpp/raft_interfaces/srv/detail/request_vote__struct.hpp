// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_HPP_
#define RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__raft_interfaces__srv__RequestVote_Request __attribute__((deprecated))
#else
# define DEPRECATED__raft_interfaces__srv__RequestVote_Request __declspec(deprecated)
#endif

namespace raft_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct RequestVote_Request_
{
  using Type = RequestVote_Request_<ContainerAllocator>;

  explicit RequestVote_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->candidate_id = 0ull;
      this->last_log_index = 0ull;
      this->last_log_term = 0ull;
    }
  }

  explicit RequestVote_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->candidate_id = 0ull;
      this->last_log_index = 0ull;
      this->last_log_term = 0ull;
    }
  }

  // field types and members
  using _term_type =
    uint64_t;
  _term_type term;
  using _candidate_id_type =
    uint64_t;
  _candidate_id_type candidate_id;
  using _last_log_index_type =
    uint64_t;
  _last_log_index_type last_log_index;
  using _last_log_term_type =
    uint64_t;
  _last_log_term_type last_log_term;

  // setters for named parameter idiom
  Type & set__term(
    const uint64_t & _arg)
  {
    this->term = _arg;
    return *this;
  }
  Type & set__candidate_id(
    const uint64_t & _arg)
  {
    this->candidate_id = _arg;
    return *this;
  }
  Type & set__last_log_index(
    const uint64_t & _arg)
  {
    this->last_log_index = _arg;
    return *this;
  }
  Type & set__last_log_term(
    const uint64_t & _arg)
  {
    this->last_log_term = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__raft_interfaces__srv__RequestVote_Request
    std::shared_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__raft_interfaces__srv__RequestVote_Request
    std::shared_ptr<raft_interfaces::srv::RequestVote_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestVote_Request_ & other) const
  {
    if (this->term != other.term) {
      return false;
    }
    if (this->candidate_id != other.candidate_id) {
      return false;
    }
    if (this->last_log_index != other.last_log_index) {
      return false;
    }
    if (this->last_log_term != other.last_log_term) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestVote_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestVote_Request_

// alias to use template instance with default allocator
using RequestVote_Request =
  raft_interfaces::srv::RequestVote_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace raft_interfaces


#ifndef _WIN32
# define DEPRECATED__raft_interfaces__srv__RequestVote_Response __attribute__((deprecated))
#else
# define DEPRECATED__raft_interfaces__srv__RequestVote_Response __declspec(deprecated)
#endif

namespace raft_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct RequestVote_Response_
{
  using Type = RequestVote_Response_<ContainerAllocator>;

  explicit RequestVote_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->vote_granted = false;
    }
  }

  explicit RequestVote_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->term = 0ull;
      this->vote_granted = false;
    }
  }

  // field types and members
  using _term_type =
    uint64_t;
  _term_type term;
  using _vote_granted_type =
    bool;
  _vote_granted_type vote_granted;

  // setters for named parameter idiom
  Type & set__term(
    const uint64_t & _arg)
  {
    this->term = _arg;
    return *this;
  }
  Type & set__vote_granted(
    const bool & _arg)
  {
    this->vote_granted = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__raft_interfaces__srv__RequestVote_Response
    std::shared_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__raft_interfaces__srv__RequestVote_Response
    std::shared_ptr<raft_interfaces::srv::RequestVote_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestVote_Response_ & other) const
  {
    if (this->term != other.term) {
      return false;
    }
    if (this->vote_granted != other.vote_granted) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestVote_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestVote_Response_

// alias to use template instance with default allocator
using RequestVote_Response =
  raft_interfaces::srv::RequestVote_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace raft_interfaces

namespace raft_interfaces
{

namespace srv
{

struct RequestVote
{
  using Request = raft_interfaces::srv::RequestVote_Request;
  using Response = raft_interfaces::srv::RequestVote_Response;
};

}  // namespace srv

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_HPP_
