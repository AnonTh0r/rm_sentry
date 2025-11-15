// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/SetPose.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SetPose in the package referee_interfaces.
/**
  * 机器人姿态切换
 */
typedef struct referee_interfaces__msg__SetPose
{
  /// 从上到下：0,1,2
  uint8_t patrol_pose;
  uint8_t attack_pose;
  uint8_t defence_pose;
  uint8_t pose;
} referee_interfaces__msg__SetPose;

// Struct for a sequence of referee_interfaces__msg__SetPose.
typedef struct referee_interfaces__msg__SetPose__Sequence
{
  referee_interfaces__msg__SetPose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__SetPose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_H_
