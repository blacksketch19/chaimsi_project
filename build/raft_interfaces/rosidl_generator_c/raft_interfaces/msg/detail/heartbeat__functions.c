// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from raft_interfaces:msg/Heartbeat.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/msg/detail/heartbeat__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/string_functions.h"

bool
raft_interfaces__msg__Heartbeat__init(raft_interfaces__msg__Heartbeat * msg)
{
  if (!msg) {
    return false;
  }
  // term
  // leader_id
  // leader_commit
  // log_index
  // data
  if (!rosidl_runtime_c__String__init(&msg->data)) {
    raft_interfaces__msg__Heartbeat__fini(msg);
    return false;
  }
  return true;
}

void
raft_interfaces__msg__Heartbeat__fini(raft_interfaces__msg__Heartbeat * msg)
{
  if (!msg) {
    return;
  }
  // term
  // leader_id
  // leader_commit
  // log_index
  // data
  rosidl_runtime_c__String__fini(&msg->data);
}

bool
raft_interfaces__msg__Heartbeat__are_equal(const raft_interfaces__msg__Heartbeat * lhs, const raft_interfaces__msg__Heartbeat * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // term
  if (lhs->term != rhs->term) {
    return false;
  }
  // leader_id
  if (lhs->leader_id != rhs->leader_id) {
    return false;
  }
  // leader_commit
  if (lhs->leader_commit != rhs->leader_commit) {
    return false;
  }
  // log_index
  if (lhs->log_index != rhs->log_index) {
    return false;
  }
  // data
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
raft_interfaces__msg__Heartbeat__copy(
  const raft_interfaces__msg__Heartbeat * input,
  raft_interfaces__msg__Heartbeat * output)
{
  if (!input || !output) {
    return false;
  }
  // term
  output->term = input->term;
  // leader_id
  output->leader_id = input->leader_id;
  // leader_commit
  output->leader_commit = input->leader_commit;
  // log_index
  output->log_index = input->log_index;
  // data
  if (!rosidl_runtime_c__String__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

raft_interfaces__msg__Heartbeat *
raft_interfaces__msg__Heartbeat__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__Heartbeat * msg = (raft_interfaces__msg__Heartbeat *)allocator.allocate(sizeof(raft_interfaces__msg__Heartbeat), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(raft_interfaces__msg__Heartbeat));
  bool success = raft_interfaces__msg__Heartbeat__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
raft_interfaces__msg__Heartbeat__destroy(raft_interfaces__msg__Heartbeat * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    raft_interfaces__msg__Heartbeat__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
raft_interfaces__msg__Heartbeat__Sequence__init(raft_interfaces__msg__Heartbeat__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__Heartbeat * data = NULL;

  if (size) {
    data = (raft_interfaces__msg__Heartbeat *)allocator.zero_allocate(size, sizeof(raft_interfaces__msg__Heartbeat), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = raft_interfaces__msg__Heartbeat__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        raft_interfaces__msg__Heartbeat__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
raft_interfaces__msg__Heartbeat__Sequence__fini(raft_interfaces__msg__Heartbeat__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      raft_interfaces__msg__Heartbeat__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

raft_interfaces__msg__Heartbeat__Sequence *
raft_interfaces__msg__Heartbeat__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__Heartbeat__Sequence * array = (raft_interfaces__msg__Heartbeat__Sequence *)allocator.allocate(sizeof(raft_interfaces__msg__Heartbeat__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = raft_interfaces__msg__Heartbeat__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
raft_interfaces__msg__Heartbeat__Sequence__destroy(raft_interfaces__msg__Heartbeat__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    raft_interfaces__msg__Heartbeat__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
raft_interfaces__msg__Heartbeat__Sequence__are_equal(const raft_interfaces__msg__Heartbeat__Sequence * lhs, const raft_interfaces__msg__Heartbeat__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!raft_interfaces__msg__Heartbeat__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
raft_interfaces__msg__Heartbeat__Sequence__copy(
  const raft_interfaces__msg__Heartbeat__Sequence * input,
  raft_interfaces__msg__Heartbeat__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(raft_interfaces__msg__Heartbeat);
    raft_interfaces__msg__Heartbeat * data =
      (raft_interfaces__msg__Heartbeat *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!raft_interfaces__msg__Heartbeat__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          raft_interfaces__msg__Heartbeat__fini(&data[i]);
        }
        free(data);
        return false;
      }
    }
    output->data = data;
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!raft_interfaces__msg__Heartbeat__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
