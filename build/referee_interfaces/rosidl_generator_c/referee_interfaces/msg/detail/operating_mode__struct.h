// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/OperatingMode in the package referee_interfaces.
/**
  * 机器人半自动/全自动模式选择
  * 从上到下：0,1
 */
typedef struct referee_interfaces__msg__OperatingMode
{
  uint8_t full_auto;
  uint8_t semi_auto;
} referee_interfaces__msg__OperatingMode;

// Struct for a sequence of referee_interfaces__msg__OperatingMode.
typedef struct referee_interfaces__msg__OperatingMode__Sequence
{
  referee_interfaces__msg__OperatingMode * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__OperatingMode__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_H_
