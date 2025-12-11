// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/msg/detail/heartbeat__rosidl_typesupport_fastrtps_cpp.hpp"
#include "raft_interfaces/msg/detail/heartbeat__struct.hpp"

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

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_serialize(
  const raft_interfaces::msg::Heartbeat & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: term
  cdr << ros_message.term;
  // Member: leader_id
  cdr << ros_message.leader_id;
  // Member: leader_commit
  cdr << ros_message.leader_commit;
  // Member: log_index
  cdr << ros_message.log_index;
  // Member: data
  cdr << ros_message.data;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  raft_interfaces::msg::Heartbeat & ros_message)
{
  // Member: term
  cdr >> ros_message.term;

  // Member: leader_id
  cdr >> ros_message.leader_id;

  // Member: leader_commit
  cdr >> ros_message.leader_commit;

  // Member: log_index
  cdr >> ros_message.log_index;

  // Member: data
  cdr >> ros_message.data;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
get_serialized_size(
  const raft_interfaces::msg::Heartbeat & ros_message,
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
  // Member: leader_id
  {
    size_t item_size = sizeof(ros_message.leader_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: leader_commit
  {
    size_t item_size = sizeof(ros_message.leader_commit);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: log_index
  {
    size_t item_size = sizeof(ros_message.log_index);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: data
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.data.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_raft_interfaces
max_serialized_size_Heartbeat(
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

  // Member: leader_id
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: leader_commit
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: log_index
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: data
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  return current_alignment - initial_alignment;
}

static bool _Heartbeat__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const raft_interfaces::msg::Heartbeat *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _Heartbeat__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<raft_interfaces::msg::Heartbeat *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _Heartbeat__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const raft_interfaces::msg::Heartbeat *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _Heartbeat__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_Heartbeat(full_bounded, 0);
}

static message_type_support_callbacks_t _Heartbeat__callbacks = {
  "raft_interfaces::msg",
  "Heartbeat",
  _Heartbeat__cdr_serialize,
  _Heartbeat__cdr_deserialize,
  _Heartbeat__get_serialized_size,
  _Heartbeat__max_serialized_size
};

static rosidl_message_type_support_t _Heartbeat__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_Heartbeat__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace raft_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_raft_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<raft_interfaces::msg::Heartbeat>()
{
  return &raft_interfaces::msg::typesupport_fastrtps_cpp::_Heartbeat__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, raft_interfaces, msg, Heartbeat)() {
  return &raft_interfaces::msg::typesupport_fastrtps_cpp::_Heartbeat__handle;
}

#ifdef __cplusplus
}
#endif
