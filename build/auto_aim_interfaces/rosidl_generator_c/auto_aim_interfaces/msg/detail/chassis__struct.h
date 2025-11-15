// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from auto_aim_interfaces:msg/Chassis.idl
// generated code does not contain a copyright notice

#ifndef AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_H_
#define AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Chassis in the package auto_aim_interfaces.
typedef struct auto_aim_interfaces__msg__Chassis
{
  float chassis_yaw_offset;
  uint8_t damaged_armor_id;
} auto_aim_interfaces__msg__Chassis;

// Struct for a sequence of auto_aim_interfaces__msg__Chassis.
typedef struct auto_aim_interfaces__msg__Chassis__Sequence
{
  auto_aim_interfaces__msg__Chassis * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} auto_aim_interfaces__msg__Chassis__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_H_
