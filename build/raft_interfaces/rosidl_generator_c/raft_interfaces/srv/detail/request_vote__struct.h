// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_H_
#define RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Struct defined in srv/RequestVote in the package raft_interfaces.
typedef struct raft_interfaces__srv__RequestVote_Request
{
  uint64_t term;
  uint64_t candidate_id;
  uint64_t last_log_index;
  uint64_t last_log_term;
} raft_interfaces__srv__RequestVote_Request;

// Struct for a sequence of raft_interfaces__srv__RequestVote_Request.
typedef struct raft_interfaces__srv__RequestVote_Request__Sequence
{
  raft_interfaces__srv__RequestVote_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} raft_interfaces__srv__RequestVote_Request__Sequence;


// Constants defined in the message

// Struct defined in srv/RequestVote in the package raft_interfaces.
typedef struct raft_interfaces__srv__RequestVote_Response
{
  uint64_t term;
  bool vote_granted;
} raft_interfaces__srv__RequestVote_Response;

// Struct for a sequence of raft_interfaces__srv__RequestVote_Response.
typedef struct raft_interfaces__srv__RequestVote_Response__Sequence
{
  raft_interfaces__srv__RequestVote_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} raft_interfaces__srv__RequestVote_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RAFT_INTERFACES__SRV__DETAIL__REQUEST_VOTE__STRUCT_H_
