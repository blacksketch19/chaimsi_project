// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "raft_interfaces/msg/detail/log_ack__rosidl_typesupport_introspection_c.h"
#include "raft_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "raft_interfaces/msg/detail/log_ack__functions.h"
#include "raft_interfaces/msg/detail/log_ack__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void LogAck__rosidl_typesupport_introspection_c__LogAck_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  raft_interfaces__msg__LogAck__init(message_memory);
}

void LogAck__rosidl_typesupport_introspection_c__LogAck_fini_function(void * message_memory)
{
  raft_interfaces__msg__LogAck__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember LogAck__rosidl_typesupport_introspection_c__LogAck_message_member_array[4] = {
  {
    "node_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(raft_interfaces__msg__LogAck, node_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "term",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(raft_interfaces__msg__LogAck, term),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "log_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(raft_interfaces__msg__LogAck, log_index),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(raft_interfaces__msg__LogAck, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers LogAck__rosidl_typesupport_introspection_c__LogAck_message_members = {
  "raft_interfaces__msg",  // message namespace
  "LogAck",  // message name
  4,  // number of fields
  sizeof(raft_interfaces__msg__LogAck),
  LogAck__rosidl_typesupport_introspection_c__LogAck_message_member_array,  // message members
  LogAck__rosidl_typesupport_introspection_c__LogAck_init_function,  // function to initialize message memory (memory has to be allocated)
  LogAck__rosidl_typesupport_introspection_c__LogAck_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t LogAck__rosidl_typesupport_introspection_c__LogAck_message_type_support_handle = {
  0,
  &LogAck__rosidl_typesupport_introspection_c__LogAck_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_raft_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, raft_interfaces, msg, LogAck)() {
  if (!LogAck__rosidl_typesupport_introspection_c__LogAck_message_type_support_handle.typesupport_identifier) {
    LogAck__rosidl_typesupport_introspection_c__LogAck_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &LogAck__rosidl_typesupport_introspection_c__LogAck_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
