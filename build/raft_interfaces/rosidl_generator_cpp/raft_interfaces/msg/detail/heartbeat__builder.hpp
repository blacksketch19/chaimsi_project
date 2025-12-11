// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_

#include "raft_interfaces/msg/detail/heartbeat__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace raft_interfaces
{

namespace msg
{

namespace builder
{

class Init_Heartbeat_data
{
public:
  explicit Init_Heartbeat_data(::raft_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  ::raft_interfaces::msg::Heartbeat data(::raft_interfaces::msg::Heartbeat::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::raft_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_log_index
{
public:
  explicit Init_Heartbeat_log_index(::raft_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_data log_index(::raft_interfaces::msg::Heartbeat::_log_index_type arg)
  {
    msg_.log_index = std::move(arg);
    return Init_Heartbeat_data(msg_);
  }

private:
  ::raft_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_leader_commit
{
public:
  explicit Init_Heartbeat_leader_commit(::raft_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_log_index leader_commit(::raft_interfaces::msg::Heartbeat::_leader_commit_type arg)
  {
    msg_.leader_commit = std::move(arg);
    return Init_Heartbeat_log_index(msg_);
  }

private:
  ::raft_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_leader_id
{
public:
  explicit Init_Heartbeat_leader_id(::raft_interfaces::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_leader_commit leader_id(::raft_interfaces::msg::Heartbeat::_leader_id_type arg)
  {
    msg_.leader_id = std::move(arg);
    return Init_Heartbeat_leader_commit(msg_);
  }

private:
  ::raft_interfaces::msg::Heartbeat msg_;
};

class Init_Heartbeat_term
{
public:
  Init_Heartbeat_term()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Heartbeat_leader_id term(::raft_interfaces::msg::Heartbeat::_term_type arg)
  {
    msg_.term = std::move(arg);
    return Init_Heartbeat_leader_id(msg_);
  }

private:
  ::raft_interfaces::msg::Heartbeat msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::raft_interfaces::msg::Heartbeat>()
{
  return raft_interfaces::msg::builder::Init_Heartbeat_term();
}

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
