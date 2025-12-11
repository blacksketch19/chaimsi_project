// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from raft_interfaces:srv/RequestVote.idl
// generated code does not contain a copyright notice
#include "raft_interfaces/srv/detail/request_vote__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
raft_interfaces__srv__RequestVote_Request__init(raft_interfaces__srv__RequestVote_Request * msg)
{
  if (!msg) {
    return false;
  }
  // term
  // candidate_id
  // last_log_index
  // last_log_term
  return true;
}

void
raft_interfaces__srv__RequestVote_Request__fini(raft_interfaces__srv__RequestVote_Request * msg)
{
  if (!msg) {
    return;
  }
  // term
  // candidate_id
  // last_log_index
  // last_log_term
}

bool
raft_interfaces__srv__RequestVote_Request__are_equal(const raft_interfaces__srv__RequestVote_Request * lhs, const raft_interfaces__srv__RequestVote_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // term
  if (lhs->term != rhs->term) {
    return false;
  }
  // candidate_id
  if (lhs->candidate_id != rhs->candidate_id) {
    return false;
  }
  // last_log_index
  if (lhs->last_log_index != rhs->last_log_index) {
    return false;
  }
  // last_log_term
  if (lhs->last_log_term != rhs->last_log_term) {
    return false;
  }
  return true;
}

bool
raft_interfaces__srv__RequestVote_Request__copy(
  const raft_interfaces__srv__RequestVote_Request * input,
  raft_interfaces__srv__RequestVote_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // term
  output->term = input->term;
  // candidate_id
  output->candidate_id = input->candidate_id;
  // last_log_index
  output->last_log_index = input->last_log_index;
  // last_log_term
  output->last_log_term = input->last_log_term;
  return true;
}

raft_interfaces__srv__RequestVote_Request *
raft_interfaces__srv__RequestVote_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Request * msg = (raft_interfaces__srv__RequestVote_Request *)allocator.allocate(sizeof(raft_interfaces__srv__RequestVote_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(raft_interfaces__srv__RequestVote_Request));
  bool success = raft_interfaces__srv__RequestVote_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
raft_interfaces__srv__RequestVote_Request__destroy(raft_interfaces__srv__RequestVote_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    raft_interfaces__srv__RequestVote_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
raft_interfaces__srv__RequestVote_Request__Sequence__init(raft_interfaces__srv__RequestVote_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Request * data = NULL;

  if (size) {
    data = (raft_interfaces__srv__RequestVote_Request *)allocator.zero_allocate(size, sizeof(raft_interfaces__srv__RequestVote_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = raft_interfaces__srv__RequestVote_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        raft_interfaces__srv__RequestVote_Request__fini(&data[i - 1]);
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
raft_interfaces__srv__RequestVote_Request__Sequence__fini(raft_interfaces__srv__RequestVote_Request__Sequence * array)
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
      raft_interfaces__srv__RequestVote_Request__fini(&array->data[i]);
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

raft_interfaces__srv__RequestVote_Request__Sequence *
raft_interfaces__srv__RequestVote_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Request__Sequence * array = (raft_interfaces__srv__RequestVote_Request__Sequence *)allocator.allocate(sizeof(raft_interfaces__srv__RequestVote_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = raft_interfaces__srv__RequestVote_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
raft_interfaces__srv__RequestVote_Request__Sequence__destroy(raft_interfaces__srv__RequestVote_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    raft_interfaces__srv__RequestVote_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
raft_interfaces__srv__RequestVote_Request__Sequence__are_equal(const raft_interfaces__srv__RequestVote_Request__Sequence * lhs, const raft_interfaces__srv__RequestVote_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!raft_interfaces__srv__RequestVote_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
raft_interfaces__srv__RequestVote_Request__Sequence__copy(
  const raft_interfaces__srv__RequestVote_Request__Sequence * input,
  raft_interfaces__srv__RequestVote_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(raft_interfaces__srv__RequestVote_Request);
    raft_interfaces__srv__RequestVote_Request * data =
      (raft_interfaces__srv__RequestVote_Request *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!raft_interfaces__srv__RequestVote_Request__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          raft_interfaces__srv__RequestVote_Request__fini(&data[i]);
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
    if (!raft_interfaces__srv__RequestVote_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
raft_interfaces__srv__RequestVote_Response__init(raft_interfaces__srv__RequestVote_Response * msg)
{
  if (!msg) {
    return false;
  }
  // term
  // vote_granted
  return true;
}

void
raft_interfaces__srv__RequestVote_Response__fini(raft_interfaces__srv__RequestVote_Response * msg)
{
  if (!msg) {
    return;
  }
  // term
  // vote_granted
}

bool
raft_interfaces__srv__RequestVote_Response__are_equal(const raft_interfaces__srv__RequestVote_Response * lhs, const raft_interfaces__srv__RequestVote_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // term
  if (lhs->term != rhs->term) {
    return false;
  }
  // vote_granted
  if (lhs->vote_granted != rhs->vote_granted) {
    return false;
  }
  return true;
}

bool
raft_interfaces__srv__RequestVote_Response__copy(
  const raft_interfaces__srv__RequestVote_Response * input,
  raft_interfaces__srv__RequestVote_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // term
  output->term = input->term;
  // vote_granted
  output->vote_granted = input->vote_granted;
  return true;
}

raft_interfaces__srv__RequestVote_Response *
raft_interfaces__srv__RequestVote_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Response * msg = (raft_interfaces__srv__RequestVote_Response *)allocator.allocate(sizeof(raft_interfaces__srv__RequestVote_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(raft_interfaces__srv__RequestVote_Response));
  bool success = raft_interfaces__srv__RequestVote_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
raft_interfaces__srv__RequestVote_Response__destroy(raft_interfaces__srv__RequestVote_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    raft_interfaces__srv__RequestVote_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
raft_interfaces__srv__RequestVote_Response__Sequence__init(raft_interfaces__srv__RequestVote_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Response * data = NULL;

  if (size) {
    data = (raft_interfaces__srv__RequestVote_Response *)allocator.zero_allocate(size, sizeof(raft_interfaces__srv__RequestVote_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = raft_interfaces__srv__RequestVote_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        raft_interfaces__srv__RequestVote_Response__fini(&data[i - 1]);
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
raft_interfaces__srv__RequestVote_Response__Sequence__fini(raft_interfaces__srv__RequestVote_Response__Sequence * array)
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
      raft_interfaces__srv__RequestVote_Response__fini(&array->data[i]);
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

raft_interfaces__srv__RequestVote_Response__Sequence *
raft_interfaces__srv__RequestVote_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  raft_interfaces__srv__RequestVote_Response__Sequence * array = (raft_interfaces__srv__RequestVote_Response__Sequence *)allocator.allocate(sizeof(raft_interfaces__srv__RequestVote_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = raft_interfaces__srv__RequestVote_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
raft_interfaces__srv__RequestVote_Response__Sequence__destroy(raft_interfaces__srv__RequestVote_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    raft_interfaces__srv__RequestVote_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
raft_interfaces__srv__RequestVote_Response__Sequence__are_equal(const raft_interfaces__srv__RequestVote_Response__Sequence * lhs, const raft_interfaces__srv__RequestVote_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!raft_interfaces__srv__RequestVote_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
raft_interfaces__srv__RequestVote_Response__Sequence__copy(
  const raft_interfaces__srv__RequestVote_Response__Sequence * input,
  raft_interfaces__srv__RequestVote_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(raft_interfaces__srv__RequestVote_Response);
    raft_interfaces__srv__RequestVote_Response * data =
      (raft_interfaces__srv__RequestVote_Response *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!raft_interfaces__srv__RequestVote_Response__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          raft_interfaces__srv__RequestVote_Response__fini(&data[i]);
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
    if (!raft_interfaces__srv__RequestVote_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
