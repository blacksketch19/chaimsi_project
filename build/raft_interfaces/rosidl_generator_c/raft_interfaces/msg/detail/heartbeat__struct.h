// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
#define RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/string.h"

// Struct defined in msg/Heartbeat in the package raft_interfaces.
typedef struct raft_interfaces__msg__Heartbeat
{
  uint64_t term;
  uint64_t leader_id;
  uint64_t leader_commit;
  uint64_t log_index;
  rosidl_runtime_c__String data;
} raft_interfaces__msg__Heartbeat;

// Struct for a sequence of raft_interfaces__msg__Heartbeat.
typedef struct raft_interfaces__msg__Heartbeat__Sequence
{
  raft_interfaces__msg__Heartbeat * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} raft_interfaces__msg__Heartbeat__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RAFT_INTERFACES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
