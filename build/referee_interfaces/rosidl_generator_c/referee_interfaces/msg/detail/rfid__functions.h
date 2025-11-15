// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from referee_interfaces:msg/Rfid.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__RFID__FUNCTIONS_H_
#define REFEREE_INTERFACES__MSG__DETAIL__RFID__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "referee_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "referee_interfaces/msg/detail/rfid__struct.h"

/// Initialize msg/Rfid message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * referee_interfaces__msg__Rfid
 * )) before or use
 * referee_interfaces__msg__Rfid__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__Rfid__init(referee_interfaces__msg__Rfid * msg);

/// Finalize msg/Rfid message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__Rfid__fini(referee_interfaces__msg__Rfid * msg);

/// Create msg/Rfid message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * referee_interfaces__msg__Rfid__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
referee_interfaces__msg__Rfid *
referee_interfaces__msg__Rfid__create();

/// Destroy msg/Rfid message.
/**
 * It calls
 * referee_interfaces__msg__Rfid__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__Rfid__destroy(referee_interfaces__msg__Rfid * msg);

/// Check for msg/Rfid message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__Rfid__are_equal(const referee_interfaces__msg__Rfid * lhs, const referee_interfaces__msg__Rfid * rhs);

/// Copy a msg/Rfid message.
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
referee_interfaces__msg__Rfid__copy(
  const referee_interfaces__msg__Rfid * input,
  referee_interfaces__msg__Rfid * output);

/// Initialize array of msg/Rfid messages.
/**
 * It allocates the memory for the number of elements and calls
 * referee_interfaces__msg__Rfid__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__Rfid__Sequence__init(referee_interfaces__msg__Rfid__Sequence * array, size_t size);

/// Finalize array of msg/Rfid messages.
/**
 * It calls
 * referee_interfaces__msg__Rfid__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__Rfid__Sequence__fini(referee_interfaces__msg__Rfid__Sequence * array);

/// Create array of msg/Rfid messages.
/**
 * It allocates the memory for the array and calls
 * referee_interfaces__msg__Rfid__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
referee_interfaces__msg__Rfid__Sequence *
referee_interfaces__msg__Rfid__Sequence__create(size_t size);

/// Destroy array of msg/Rfid messages.
/**
 * It calls
 * referee_interfaces__msg__Rfid__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
void
referee_interfaces__msg__Rfid__Sequence__destroy(referee_interfaces__msg__Rfid__Sequence * array);

/// Check for msg/Rfid message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_referee_interfaces
bool
referee_interfaces__msg__Rfid__Sequence__are_equal(const referee_interfaces__msg__Rfid__Sequence * lhs, const referee_interfaces__msg__Rfid__Sequence * rhs);

/// Copy an array of msg/Rfid messages.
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
referee_interfaces__msg__Rfid__Sequence__copy(
  const referee_interfaces__msg__Rfid__Sequence * input,
  referee_interfaces__msg__Rfid__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__RFID__FUNCTIONS_H_
