// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/EnemyStatus.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'hero_position'
// Member 'standard_3_position'
// Member 'standard_4_position'
// Member 'engineer_position'
// Member 'sentry_position'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/EnemyStatus in the package referee_interfaces.
/**
  * 地面机器人血量数据 (裁判系统串口协议 V1.7.0 0x0003)
  * 地面机器人血量数据 (裁判系统串口协议 V1.7.0 0x0305)?
 */
typedef struct referee_interfaces__msg__EnemyStatus
{
  /// 1号机器人
  geometry_msgs__msg__Point hero_position;
  uint16_t hero_hp;
  geometry_msgs__msg__Point standard_3_position;
  uint16_t standard_3_hp;
  geometry_msgs__msg__Point standard_4_position;
  uint16_t standard_4_hp;
  /// 2号机器人
  geometry_msgs__msg__Point engineer_position;
  uint16_t engineer_hp;
  geometry_msgs__msg__Point sentry_position;
  uint16_t sentry_hp;
  uint16_t base_hp;
  uint16_t outpost_hp;
} referee_interfaces__msg__EnemyStatus;

// Struct for a sequence of referee_interfaces__msg__EnemyStatus.
typedef struct referee_interfaces__msg__EnemyStatus__Sequence
{
  referee_interfaces__msg__EnemyStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__EnemyStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__STRUCT_H_
