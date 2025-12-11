// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_H_
#define RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Struct defined in msg/LogAck in the package raft_interfaces.
typedef struct raft_interfaces__msg__LogAck
{
  uint64_t node_id;
  uint64_t term;
  uint64_t log_index;
  bool success;
} raft_interfaces__msg__LogAck;

// Struct for a sequence of raft_interfaces__msg__LogAck.
typedef struct raft_interfaces__msg__LogAck__Sequence
{
  raft_interfaces__msg__LogAck * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} raft_interfaces__msg__LogAck__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__STRUCT_H_
