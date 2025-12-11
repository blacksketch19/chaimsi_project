// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/srv/detail/request_vote__rosidl_typesupport_fastrtps_cpp.hpp"
#include "raft_interfaces/srv/detail/request_vote__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace raft_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_serialize(
  const raft_interfaces::srv::RequestVote_Request & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: term
  cdr << ros_message.term;
  // Member: candidate_id
  cdr << ros_message.candidate_id;
  // Member: last_log_index
  cdr << ros_message.last_log_index;
  // Member: last_log_term
  cdr << ros_message.last_log_term;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  raft_interfaces::srv::RequestVote_Request & ros_message)
{
  // Member: term
  cdr >> ros_message.term;

  // Member: candidate_id
  cdr >> ros_message.candidate_id;

  // Member: last_log_index
  cdr >> ros_message.last_log_index;

  // Member: last_log_term
  cdr >> ros_message.last_log_term;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
get_serialized_size(
  const raft_interfaces::srv::RequestVote_Request & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: term
  {
    size_t item_size = sizeof(ros_message.term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: candidate_id
  {
    size_t item_size = sizeof(ros_message.candidate_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: last_log_index
  {
    size_t item_size = sizeof(ros_message.last_log_index);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: last_log_term
  {
    size_t item_size = sizeof(ros_message.last_log_term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
max_serialized_size_RequestVote_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;


  // Member: term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: candidate_id
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: last_log_index
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: last_log_term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  return current_alignment - initial_alignment;
}

static bool _RequestVote_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const raft_interfaces::srv::RequestVote_Request *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _RequestVote_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<raft_interfaces::srv::RequestVote_Request *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _RequestVote_Request__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const raft_interfaces::srv::RequestVote_Request *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _RequestVote_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_RequestVote_Request(full_bounded, 0);
}

static message_type_support_callbacks_t _RequestVote_Request__callbacks = {
  "raft_interfaces::srv",
  "RequestVote_Request",
  _RequestVote_Request__cdr_serialize,
  _RequestVote_Request__cdr_deserialize,
  _RequestVote_Request__get_serialized_size,
  _RequestVote_Request__max_serialized_size
};

static rosidl_message_type_support_t _RequestVote_Request__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RequestVote_Request__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace raft_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_raft_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<raft_interfaces::srv::RequestVote_Request>()
{
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote_Request__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, srv, RequestVote_Request)() {
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote_Request__handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include <limits>
// already included above
// #include <stdexcept>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
// already included above
// #include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace raft_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_serialize(
  const raft_interfaces::srv::RequestVote_Response & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: term
  cdr << ros_message.term;
  // Member: vote_granted
  cdr << (ros_message.vote_granted ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  raft_interfaces::srv::RequestVote_Response & ros_message)
{
  // Member: term
  cdr >> ros_message.term;

  // Member: vote_granted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vote_granted = tmp ? true : false;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
get_serialized_size(
  const raft_interfaces::srv::RequestVote_Response & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: term
  {
    size_t item_size = sizeof(ros_message.term);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vote_granted
  {
    size_t item_size = sizeof(ros_message.vote_granted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
max_serialized_size_RequestVote_Response(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;


  // Member: term
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: vote_granted
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint8_t);
  }

  return current_alignment - initial_alignment;
}

static bool _RequestVote_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const raft_interfaces::srv::RequestVote_Response *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _RequestVote_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<raft_interfaces::srv::RequestVote_Response *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _RequestVote_Response__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const raft_interfaces::srv::RequestVote_Response *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _RequestVote_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_RequestVote_Response(full_bounded, 0);
}

static message_type_support_callbacks_t _RequestVote_Response__callbacks = {
  "raft_interfaces::srv",
  "RequestVote_Response",
  _RequestVote_Response__cdr_serialize,
  _RequestVote_Response__cdr_deserialize,
  _RequestVote_Response__get_serialized_size,
  _RequestVote_Response__max_serialized_size
};

static rosidl_message_type_support_t _RequestVote_Response__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RequestVote_Response__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace raft_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_raft_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<raft_interfaces::srv::RequestVote_Response>()
{
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote_Response__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, srv, RequestVote_Response)() {
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote_Response__handle;
}

#ifdef __cplusplus
}
#endif

#include "rmw/error_handling.h"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/service_type_support_decl.hpp"

namespace raft_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

static service_type_support_callbacks_t _RequestVote__callbacks = {
  "raft_interfaces::srv",
  "RequestVote",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, srv, RequestVote_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, srv, RequestVote_Response)(),
};

static rosidl_service_type_support_t _RequestVote__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RequestVote__callbacks,
  get_service_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace raft_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_raft_interfaces
const rosidl_service_type_support_t *
get_service_type_support_handle<raft_interfaces::srv::RequestVote>()
{
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, srv, RequestVote)() {
  return &raft_interfaces::srv::typesupport_fastrtps_cpp::_RequestVote__handle;
}

#ifdef __cplusplus
}
#endif
