// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/GameStatus.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/GameStatus in the package referee_interfaces.
/**
  * 比赛状态数据 (裁判系统串口协议 V1.7.0 0x0001)
 */
typedef struct referee_interfaces__msg__GameStatus
{
  /// constants for game progress
  /// 未开始比赛 0
  /// 准备阶段 1
  /// 十五秒裁判系统自检阶段 2
  /// 五秒倒计时 3
  /// 比赛中 4
  /// 比赛结算中 5
  uint8_t game_progress;
  /// 当前阶段剩余时间，单位：秒
  int32_t stage_remain_time;
} referee_interfaces__msg__GameStatus;

// Struct for a sequence of referee_interfaces__msg__GameStatus.
typedef struct referee_interfaces__msg__GameStatus__Sequence
{
  referee_interfaces__msg__GameStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__GameStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__STRUCT_H_
