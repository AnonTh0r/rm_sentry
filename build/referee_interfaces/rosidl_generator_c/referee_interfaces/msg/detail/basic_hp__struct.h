// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_H_
#define REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/BasicHp in the package referee_interfaces.
typedef struct referee_interfaces__msg__BasicHp
{
  uint16_t sentry_hp;
  uint16_t base_hp;
  uint16_t outpost_hp;
  uint16_t projectile_allowance_17mm;
} referee_interfaces__msg__BasicHp;

// Struct for a sequence of referee_interfaces__msg__BasicHp.
typedef struct referee_interfaces__msg__BasicHp__Sequence
{
  referee_interfaces__msg__BasicHp * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} referee_interfaces__msg__BasicHp__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_H_
