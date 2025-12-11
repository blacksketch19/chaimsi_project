// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/srv/detail/request_vote__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "raft_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "raft_interfaces/srv/detail/request_vote__struct.h"
#include "raft_interfaces/srv/detail/request_vote__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _RequestVote_Request__ros_msg_type = raft_interfaces__srv__RequestVote_Request;

static bool _RequestVote_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _RequestVote_Request__ros_msg_type * ros_message = static_cast<const _RequestVote_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: term
  {
    cdr << ros_message->term;
  }

  // Field name: candidate_id
  {
    cdr << ros_message->candidate_id;
  }

  // Field name: last_log_index
  {
    cdr << ros_message->last_log_index;
  }

  // Field name: last_log_term
  {
    cdr << ros_message->last_log_term;
  }

  return true;
}

static bool _RequestVote_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _RequestVote_Request__ros_msg_type * ros_message = static_cast<_RequestVote_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: term
  {
    cdr >> ros_message->term;
  }

  // Field name: candidate_id
  {
    cdr >> ros_message->candidate_id;
  }

  // Field name: last_log_index
  {
    cdr >> ros_message->last_log_index;
  }

  // Field name: last_log_term
  {
    cdr >> ros_message->last_log_term;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_raft_interfaces
size_t get_serialized_size_raft_interfaces__srv__RequestVote_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestVote_Request__ros_msg_type * ros_message = static_cast<const _RequestVote_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name term
  {
    size_t item_size = sizeof(ros_message->term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name candidate_id
  {
    size_t item_size = sizeof(ros_message->candidate_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name last_log_index
  {
    size_t item_size = sizeof(ros_message->last_log_index);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name last_log_term
  {
    size_t item_size = sizeof(ros_message->last_log_term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _RequestVote_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_raft_interfaces__srv__RequestVote_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_raft_interfaces
size_t max_serialized_size_raft_interfaces__srv__RequestVote_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: candidate_id
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: last_log_index
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: last_log_term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  return current_alignment - initial_alignment;
}

static size_t _RequestVote_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_raft_interfaces__srv__RequestVote_Request(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_RequestVote_Request = {
  "raft_interfaces::srv",
  "RequestVote_Request",
  _RequestVote_Request__cdr_serialize,
  _RequestVote_Request__cdr_deserialize,
  _RequestVote_Request__get_serialized_size,
  _RequestVote_Request__max_serialized_size
};

static rosidl_message_type_support_t _RequestVote_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestVote_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, raft_interfaces, srv, RequestVote_Request)() {
  return &_RequestVote_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "raft_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "raft_interfaces/srv/detail/request_vote__struct.h"
// already included above
// #include "raft_interfaces/srv/detail/request_vote__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _RequestVote_Response__ros_msg_type = raft_interfaces__srv__RequestVote_Response;

static bool _RequestVote_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _RequestVote_Response__ros_msg_type * ros_message = static_cast<const _RequestVote_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: term
  {
    cdr << ros_message->term;
  }

  // Field name: vote_granted
  {
    cdr << (ros_message->vote_granted ? true : false);
  }

  return true;
}

static bool _RequestVote_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _RequestVote_Response__ros_msg_type * ros_message = static_cast<_RequestVote_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: term
  {
    cdr >> ros_message->term;
  }

  // Field name: vote_granted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vote_granted = tmp ? true : false;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_raft_interfaces
size_t get_serialized_size_raft_interfaces__srv__RequestVote_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestVote_Response__ros_msg_type * ros_message = static_cast<const _RequestVote_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name term
  {
    size_t item_size = sizeof(ros_message->term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vote_granted
  {
    size_t item_size = sizeof(ros_message->vote_granted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _RequestVote_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_raft_interfaces__srv__RequestVote_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_raft_interfaces
size_t max_serialized_size_raft_interfaces__srv__RequestVote_Response(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vote_granted
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint8_t);
  }

  return current_alignment - initial_alignment;
}

static size_t _RequestVote_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_raft_interfaces__srv__RequestVote_Response(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_RequestVote_Response = {
  "raft_interfaces::srv",
  "RequestVote_Response",
  _RequestVote_Response__cdr_serialize,
  _RequestVote_Response__cdr_deserialize,
  _RequestVote_Response__get_serialized_size,
  _RequestVote_Response__max_serialized_size
};

static rosidl_message_type_support_t _RequestVote_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestVote_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, raft_interfaces, srv, RequestVote_Response)() {
  return &_RequestVote_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "raft_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "raft_interfaces/srv/request_vote.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t RequestVote__callbacks = {
  "raft_interfaces::srv",
  "RequestVote",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, raft_interfaces, srv, RequestVote_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, raft_interfaces, srv, RequestVote_Response)(),
};

static rosidl_service_type_support_t RequestVote__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &RequestVote__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, raft_interfaces, srv, RequestVote)() {
  return &RequestVote__handle;
}

#if defined(__cplusplus)
}
#endif
