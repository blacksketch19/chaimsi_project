// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/msg/detail/log_ack__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
raft_interfaces__msg__LogAck__init(raft_interfaces__msg__LogAck * msg)
{
  if (!msg) {
    return false;
  }
  // node_id
  // term
  // log_index
  // success
  return true;
}

void
raft_interfaces__msg__LogAck__fini(raft_interfaces__msg__LogAck * msg)
{
  if (!msg) {
    return;
  }
  // node_id
  // term
  // log_index
  // success
}

bool
raft_interfaces__msg__LogAck__are_equal(const raft_interfaces__msg__LogAck * lhs, const raft_interfaces__msg__LogAck * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // node_id
  if (lhs->node_id != rhs->node_id) {
    return false;
  }
  // term
  if (lhs->term != rhs->term) {
    return false;
  }
  // log_index
  if (lhs->log_index != rhs->log_index) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
raft_interfaces__msg__LogAck__copy(
  const raft_interfaces__msg__LogAck * input,
  raft_interfaces__msg__LogAck * output)
{
  if (!input || !output) {
    return false;
  }
  // node_id
  output->node_id = input->node_id;
  // term
  output->term = input->term;
  // log_index
  output->log_index = input->log_index;
  // success
  output->success = input->success;
  return true;
}

raft_interfaces__msg__LogAck *
raft_interfaces__msg__LogAck__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__LogAck * msg = (raft_interfaces__msg__LogAck *)allocator.allocate(sizeof(raft_interfaces__msg__LogAck), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(raft_interfaces__msg__LogAck));
  bool success = raft_interfaces__msg__LogAck__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
raft_interfaces__msg__LogAck__destroy(raft_interfaces__msg__LogAck * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    raft_interfaces__msg__LogAck__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
raft_interfaces__msg__LogAck__Sequence__init(raft_interfaces__msg__LogAck__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__LogAck * data = NULL;

  if (size) {
    data = (raft_interfaces__msg__LogAck *)allocator.zero_allocate(size, sizeof(raft_interfaces__msg__LogAck), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = raft_interfaces__msg__LogAck__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        raft_interfaces__msg__LogAck__fini(&data[i - 1]);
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
raft_interfaces__msg__LogAck__Sequence__fini(raft_interfaces__msg__LogAck__Sequence * array)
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
      raft_interfaces__msg__LogAck__fini(&array->data[i]);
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

raft_interfaces__msg__LogAck__Sequence *
raft_interfaces__msg__LogAck__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__msg__LogAck__Sequence * array = (raft_interfaces__msg__LogAck__Sequence *)allocator.allocate(sizeof(raft_interfaces__msg__LogAck__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = raft_interfaces__msg__LogAck__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
raft_interfaces__msg__LogAck__Sequence__destroy(raft_interfaces__msg__LogAck__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    raft_interfaces__msg__LogAck__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
raft_interfaces__msg__LogAck__Sequence__are_equal(const raft_interfaces__msg__LogAck__Sequence * lhs, const raft_interfaces__msg__LogAck__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!raft_interfaces__msg__LogAck__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
raft_interfaces__msg__LogAck__Sequence__copy(
  const raft_interfaces__msg__LogAck__Sequence * input,
  raft_interfaces__msg__LogAck__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(raft_interfaces__msg__LogAck);
    raft_interfaces__msg__LogAck * data =
      (raft_interfaces__msg__LogAck *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!raft_interfaces__msg__LogAck__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          raft_interfaces__msg__LogAck__fini(&data[i]);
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
    if (!raft_interfaces__msg__LogAck__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
