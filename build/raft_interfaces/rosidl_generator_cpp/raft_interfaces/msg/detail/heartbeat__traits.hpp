// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__TRAITS_HPP_
#define RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__TRAITS_HPP_

#include "raft_interfaces/msg/detail/heartbeat__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<raft_interfaces::msg::Heartbeat>()
{
  return "raft_interfaces::msg::Heartbeat";
}

template<>
inline const char * name<raft_interfaces::msg::Heartbeat>()
{
  return "raft_interfaces/msg/Heartbeat";
}

template<>
struct has_fixed_size<raft_interfaces::msg::Heartbeat>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<raft_interfaces::msg::Heartbeat>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<raft_interfaces::msg::Heartbeat>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__TRAITS_HPP_
