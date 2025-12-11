// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__BUILDER_HPP_
#define RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__BUILDER_HPP_

#include "raft_interfaces/srv/detail/request_vote__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace raft_interfaces
{

namespace srv
{

namespace builder
{

class Init_RequestVote_Request_last_log_term
{
public:
  explicit Init_RequestVote_Request_last_log_term(::raft_interfaces::srv::RequestVote_Request & msg)
  : msg_(msg)
  {}
  ::raft_interfaces::srv::RequestVote_Request last_log_term(::raft_interfaces::srv::RequestVote_Request::_last_log_term_type arg)
  {
    msg_.last_log_term = std::move(arg);
    return std::move(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Request msg_;
};

class Init_RequestVote_Request_last_log_index
{
public:
  explicit Init_RequestVote_Request_last_log_index(::raft_interfaces::srv::RequestVote_Request & msg)
  : msg_(msg)
  {}
  Init_RequestVote_Request_last_log_term last_log_index(::raft_interfaces::srv::RequestVote_Request::_last_log_index_type arg)
  {
    msg_.last_log_index = std::move(arg);
    return Init_RequestVote_Request_last_log_term(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Request msg_;
};

class Init_RequestVote_Request_candidate_id
{
public:
  explicit Init_RequestVote_Request_candidate_id(::raft_interfaces::srv::RequestVote_Request & msg)
  : msg_(msg)
  {}
  Init_RequestVote_Request_last_log_index candidate_id(::raft_interfaces::srv::RequestVote_Request::_candidate_id_type arg)
  {
    msg_.candidate_id = std::move(arg);
    return Init_RequestVote_Request_last_log_index(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Request msg_;
};

class Init_RequestVote_Request_term
{
public:
  Init_RequestVote_Request_term()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestVote_Request_candidate_id term(::raft_interfaces::srv::RequestVote_Request::_term_type arg)
  {
    msg_.term = std::move(arg);
    return Init_RequestVote_Request_candidate_id(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::raft_interfaces::srv::RequestVote_Request>()
{
  return raft_interfaces::srv::builder::Init_RequestVote_Request_term();
}

}  // namespace raft_interfaces


namespace raft_interfaces
{

namespace srv
{

namespace builder
{

class Init_RequestVote_Response_vote_granted
{
public:
  explicit Init_RequestVote_Response_vote_granted(::raft_interfaces::srv::RequestVote_Response & msg)
  : msg_(msg)
  {}
  ::raft_interfaces::srv::RequestVote_Response vote_granted(::raft_interfaces::srv::RequestVote_Response::_vote_granted_type arg)
  {
    msg_.vote_granted = std::move(arg);
    return std::move(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Response msg_;
};

class Init_RequestVote_Response_term
{
public:
  Init_RequestVote_Response_term()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RequestVote_Response_vote_granted term(::raft_interfaces::srv::RequestVote_Response::_term_type arg)
  {
    msg_.term = std::move(arg);
    return Init_RequestVote_Response_vote_granted(msg_);
  }

private:
  ::raft_interfaces::srv::RequestVote_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::raft_interfaces::srv::RequestVote_Response>()
{
  return raft_interfaces::srv::builder::Init_RequestVote_Response_term();
}

}  // namespace raft_interfaces

#endif  // RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__BUILDER_HPP_
