// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/Rfid.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__RFID__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__RFID__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'NOT_DETECTED'.
/**
  * const for RFID status
  * RFID card not detected
 */
enum
{
  referee_interfaces__msg__Rfid__NOT_DETECTED = 0
};

/// Constant 'DETECTED'.
/**
  * RFID card detected
 */
enum
{
  referee_interfaces__msg__Rfid__DETECTED = 1
};

/// Struct defined in msg/Rfid in the package referee_interfaces.
/**
  * 机器人 RFID 模块状态 (裁判系统串口协议 V1.7.0 0x0209)
 */
typedef struct referee_interfaces__msg__Rfid
{
  /// 己方基地增益点
  bool base_gain_point;
  /// 己方中央高地增益点
  bool central_highland_gain_point;
  /// 对方中央高地增益点
  bool enemy_central_highland_gain_point;
  /// 己方梯形高地增益点
  bool friendly_trapezoidal_highland_gain_point;
  /// 对方梯形高地增益点
  bool enemy_trapezoidal_highland_gain_point;
  /// 己方地形跨越增益点（飞坡）（靠近己方一侧飞坡前）
  bool friendly_fly_ramp_front_gain_point;
  /// 己方地形跨越增益点（飞坡）（靠近己方一侧飞坡后）
  bool friendly_fly_ramp_back_gain_point;
  /// 对方地形跨越增益点（飞坡）（靠近对方一侧飞坡前）
  bool enemy_fly_ramp_front_gain_point;
  /// 对方地形跨越增益点（飞坡）（靠近对方一侧飞坡后）
  bool enemy_fly_ramp_back_gain_point;
  /// 己方地形跨越增益点（中央高地下方）
  bool friendly_central_highland_lower_gain_point;
  /// 己方地形跨越增益点（中央高地上方）
  bool friendly_central_highland_upper_gain_point;
  /// 对方地形跨越增益点（中央高地下方）
  bool enemy_central_highland_lower_gain_point;
  /// 对方地形跨越增益点（中央高地上方）
  bool enemy_central_highland_upper_gain_point;
  /// 己方地形跨越增益点（公路下方）
  bool friendly_highway_lower_gain_point;
  /// 己方地形跨越增益点（公路上方）
  bool friendly_highway_upper_gain_point;
  /// 对方地形跨越增益点（公路下方）
  bool enemy_highway_lower_gain_point;
  /// 对方地形跨越增益点（公路上方）
  bool enemy_highway_upper_gain_point;
  /// 己方堡垒增益点
  bool friendly_fortress_gain_point;
  /// 己方前哨站增益点
  bool friendly_outpost_gain_point;
  /// 己方与兑换区不重叠的补给区/RMUL 补给区
  bool friendly_supply_zone_non_exchange;
  /// 己方与兑换区重叠的补给区
  bool friendly_supply_zone_exchange;
  /// 己方大资源岛增益点
  bool friendly_big_resource_island;
  /// 对方大资源岛增益点
  bool enemy_big_resource_island;
  /// 中心增益点（仅 RMUL 适用）
  bool center_gain_point;
} referee_interfaces__msg__Rfid;

// Struct for a sequence of referee_interfaces__msg__Rfid.
typedef struct referee_interfaces__msg__Rfid__Sequence
{
  referee_interfaces__msg__Rfid * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__Rfid__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__RFID__STRUCT_H_
