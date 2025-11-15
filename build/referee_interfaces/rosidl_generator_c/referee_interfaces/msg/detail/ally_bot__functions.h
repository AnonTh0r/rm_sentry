// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from referee_interfaces:msg/AllyBot.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__FUNCTIONS_H_
#define REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "referee_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "referee_interfaces/msg/detail/ally_bot__struct.h"

/// Initialize msg/AllyBot message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * referee_interfaces__msg__AllyBot
 * )) before or use
 * referee_interfaces__msg__AllyBot__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__init(referee_interfaces__msg__AllyBot * msg);

/// Finalize msg/AllyBot message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__AllyBot__fini(referee_interfaces__msg__AllyBot * msg);

/// Create msg/AllyBot message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * referee_interfaces__msg__AllyBot__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
referee_interfaces__msg__AllyBot *
referee_interfaces__msg__AllyBot__create();

/// Destroy msg/AllyBot message.
/**
 * It calls
 * referee_interfaces__msg__AllyBot__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__AllyBot__destroy(referee_interfaces__msg__AllyBot * msg);

/// Check for msg/AllyBot message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__are_equal(const referee_interfaces__msg__AllyBot * lhs, const referee_interfaces__msg__AllyBot * rhs);

/// Copy a msg/AllyBot message.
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
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__copy(
  const referee_interfaces__msg__AllyBot * input,
  referee_interfaces__msg__AllyBot * output);

/// Initialize array of msg/AllyBot messages.
/**
 * It allocates the memory for the number of elements and calls
 * referee_interfaces__msg__AllyBot__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__Sequence__init(referee_interfaces__msg__AllyBot__Sequence * array, size_t size);

/// Finalize array of msg/AllyBot messages.
/**
 * It calls
 * referee_interfaces__msg__AllyBot__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__AllyBot__Sequence__fini(referee_interfaces__msg__AllyBot__Sequence * array);

/// Create array of msg/AllyBot messages.
/**
 * It allocates the memory for the array and calls
 * referee_interfaces__msg__AllyBot__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
referee_interfaces__msg__AllyBot__Sequence *
referee_interfaces__msg__AllyBot__Sequence__create(size_t size);

/// Destroy array of msg/AllyBot messages.
/**
 * It calls
 * referee_interfaces__msg__AllyBot__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__AllyBot__Sequence__destroy(referee_interfaces__msg__AllyBot__Sequence * array);

/// Check for msg/AllyBot message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__Sequence__are_equal(const referee_interfaces__msg__AllyBot__Sequence * lhs, const referee_interfaces__msg__AllyBot__Sequence * rhs);

/// Copy an array of msg/AllyBot messages.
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
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__AllyBot__Sequence__copy(
  const referee_interfaces__msg__AllyBot__Sequence * input,
  referee_interfaces__msg__AllyBot__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__FUNCTIONS_H_
