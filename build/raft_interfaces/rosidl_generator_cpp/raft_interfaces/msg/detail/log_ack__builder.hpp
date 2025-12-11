// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__BUILDER_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__BUILDER_HPP_

#include "raft_interfaces/msg/detail/log_ack__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace raft_interfaces
{

namespace msg
{

namespace builder
{

class Init_LogAck_success
{
public:
  explicit Init_LogAck_success(::raft_interfaces::msg::LogAck & msg)
  : msg_(msg)
  {}
  ::raft_interfaces::msg::LogAck success(::raft_interfaces::msg::LogAck::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::raft_interfaces::msg::LogAck msg_;
};

class Init_LogAck_log_index
{
public:
  explicit Init_LogAck_log_index(::raft_interfaces::msg::LogAck & msg)
  : msg_(msg)
  {}
  Init_LogAck_success log_index(::raft_interfaces::msg::LogAck::_log_index_type arg)
  {
    msg_.log_index = std::move(arg);
    return Init_LogAck_success(msg_);
  }

private:
  ::raft_interfaces::msg::LogAck msg_;
};

class Init_LogAck_term
{
public:
  explicit Init_LogAck_term(::raft_interfaces::msg::LogAck & msg)
  : msg_(msg)
  {}
  Init_LogAck_log_index term(::raft_interfaces::msg::LogAck::_term_type arg)
  {
    msg_.term = std::move(arg);
    return Init_LogAck_log_index(msg_);
  }

private:
  ::raft_interfaces::msg::LogAck msg_;
};

class Init_LogAck_node_id
{
public:
  Init_LogAck_node_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LogAck_term node_id(::raft_interfaces::msg::LogAck::_node_id_type arg)
  {
    msg_.node_id = std::move(arg);
    return Init_LogAck_term(msg_);
  }

private:
  ::raft_interfaces::msg::LogAck msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::raft_interfaces::msg::LogAck>()
{
  return raft_interfaces::msg::builder::Init_LogAck_node_id();
}

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__BUILDER_HPP_
