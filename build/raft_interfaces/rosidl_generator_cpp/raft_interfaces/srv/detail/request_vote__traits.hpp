// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__TRAITS_HPP_
#define RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__TRAITS_HPP_

#include "raft_interfaces/srv/detail/request_vote__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<raft_interfaces::srv::RequestVote_Request>()
{
  return "raft_interfaces::srv::RequestVote_Request";
}

template<>
inline const char * name<raft_interfaces::srv::RequestVote_Request>()
{
  return "raft_interfaces/srv/RequestVote_Request";
}

template<>
struct has_fixed_size<raft_interfaces::srv::RequestVote_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<raft_interfaces::srv::RequestVote_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<raft_interfaces::srv::RequestVote_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<raft_interfaces::srv::RequestVote_Response>()
{
  return "raft_interfaces::srv::RequestVote_Response";
}

template<>
inline const char * name<raft_interfaces::srv::RequestVote_Response>()
{
  return "raft_interfaces/srv/RequestVote_Response";
}

template<>
struct has_fixed_size<raft_interfaces::srv::RequestVote_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<raft_interfaces::srv::RequestVote_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<raft_interfaces::srv::RequestVote_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<raft_interfaces::srv::RequestVote>()
{
  return "raft_interfaces::srv::RequestVote";
}

template<>
inline const char * name<raft_interfaces::srv::RequestVote>()
{
  return "raft_interfaces/srv/RequestVote";
}

template<>
struct has_fixed_size<raft_interfaces::srv::RequestVote>
  : std::integral_constant<
    bool,
    has_fixed_size<raft_interfaces::srv::RequestVote_Request>::value &&
    has_fixed_size<raft_interfaces::srv::RequestVote_Response>::value
  >
{
};

template<>
struct has_bounded_size<raft_interfaces::srv::RequestVote>
  : std::integral_constant<
    bool,
    has_bounded_size<raft_interfaces::srv::RequestVote_Request>::value &&
    has_bounded_size<raft_interfaces::srv::RequestVote_Response>::value
  >
{
};

template<>
struct is_service<raft_interfaces::srv::RequestVote>
  : std::true_type
{
};

template<>
struct is_service_request<raft_interfaces::srv::RequestVote_Request>
  : std::true_type
{
};

template<>
struct is_service_response<raft_interfaces::srv::RequestVote_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__TRAITS_HPP_
