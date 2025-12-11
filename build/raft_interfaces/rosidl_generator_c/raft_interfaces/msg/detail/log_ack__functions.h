// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from raft_interfaces:msg/LogAck.idl
// generated code does not contain a copyright notice

#ifndef RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__FUNCTIONS_H_
#define RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "raft_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "raft_interfaces/msg/detail/log_ack__struct.h"

/// Initialize msg/LogAck message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * raft_interfaces__msg__LogAck
 * )) before or use
 * raft_interfaces__msg__LogAck__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__init(raft_interfaces__msg__LogAck * msg);

/// Finalize msg/LogAck message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
void
raft_interfaces__msg__LogAck__fini(raft_interfaces__msg__LogAck * msg);

/// Create msg/LogAck message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * raft_interfaces__msg__LogAck__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
raft_interfaces__msg__LogAck *
raft_interfaces__msg__LogAck__create();

/// Destroy msg/LogAck message.
/**
 * It calls
 * raft_interfaces__msg__LogAck__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
void
raft_interfaces__msg__LogAck__destroy(raft_interfaces__msg__LogAck * msg);

/// Check for msg/LogAck message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__are_equal(const raft_interfaces__msg__LogAck * lhs, const raft_interfaces__msg__LogAck * rhs);

/// Copy a msg/LogAck message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__copy(
  const raft_interfaces__msg__LogAck * input,
  raft_interfaces__msg__LogAck * output);

/// Initialize array of msg/LogAck messages.
/**
 * It allocates the memory for the number of elements and calls
 * raft_interfaces__msg__LogAck__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__Sequence__init(raft_interfaces__msg__LogAck__Sequence * array, size_t size);

/// Finalize array of msg/LogAck messages.
/**
 * It calls
 * raft_interfaces__msg__LogAck__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
void
raft_interfaces__msg__LogAck__Sequence__fini(raft_interfaces__msg__LogAck__Sequence * array);

/// Create array of msg/LogAck messages.
/**
 * It allocates the memory for the array and calls
 * raft_interfaces__msg__LogAck__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
raft_interfaces__msg__LogAck__Sequence *
raft_interfaces__msg__LogAck__Sequence__create(size_t size);

/// Destroy array of msg/LogAck messages.
/**
 * It calls
 * raft_interfaces__msg__LogAck__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
void
raft_interfaces__msg__LogAck__Sequence__destroy(raft_interfaces__msg__LogAck__Sequence * array);

/// Check for msg/LogAck message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__Sequence__are_equal(const raft_interfaces__msg__LogAck__Sequence * lhs, const raft_interfaces__msg__LogAck__Sequence * rhs);

/// Copy an array of msg/LogAck messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_raft_interfaces
bool
raft_interfaces__msg__LogAck__Sequence__copy(
  const raft_interfaces__msg__LogAck__Sequence * input,
  raft_interfaces__msg__LogAck__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // RAFT_INTERFACES__MSG__DETAIL__LOG_ACK__FUNCTIONS_H_
