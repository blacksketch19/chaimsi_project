// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__TRAITS_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__TRAITS_HPP_

#include "raft_interfaces/msg/detail/log_ack__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<raft_interfaces::msg::LogAck>()
{
  return "raft_interfaces::msg::LogAck";
}

template<>
inline const char * name<raft_interfaces::msg::LogAck>()
{
  return "raft_interfaces/msg/LogAck";
}

template<>
struct has_fixed_size<raft_interfaces::msg::LogAck>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<raft_interfaces::msg::LogAck>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<raft_interfaces::msg::LogAck>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__TRAITS_HPP_
