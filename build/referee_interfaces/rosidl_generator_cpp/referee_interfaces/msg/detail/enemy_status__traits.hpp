// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from referee_interfaces:msg/EnemyStatus.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__TRAITS_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "referee_interfaces/msg/detail/enemy_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'hero_position'
// Member 'standard_3_position'
// Member 'standard_4_position'
// Member 'engineer_position'
// Member 'sentry_position'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace referee_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const EnemyStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: hero_position
  {
    out << "hero_position: ";
    to_flow_style_yaml(msg.hero_position, out);
    out << ", ";
  }

  // member: hero_hp
  {
    out << "hero_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.hero_hp, out);
    out << ", ";
  }

  // member: standard_3_position
  {
    out << "standard_3_position: ";
    to_flow_style_yaml(msg.standard_3_position, out);
    out << ", ";
  }

  // member: standard_3_hp
  {
    out << "standard_3_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.standard_3_hp, out);
    out << ", ";
  }

  // member: standard_4_position
  {
    out << "standard_4_position: ";
    to_flow_style_yaml(msg.standard_4_position, out);
    out << ", ";
  }

  // member: standard_4_hp
  {
    out << "standard_4_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.standard_4_hp, out);
    out << ", ";
  }

  // member: engineer_position
  {
    out << "engineer_position: ";
    to_flow_style_yaml(msg.engineer_position, out);
    out << ", ";
  }

  // member: engineer_hp
  {
    out << "engineer_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.engineer_hp, out);
    out << ", ";
  }

  // member: sentry_position
  {
    out << "sentry_position: ";
    to_flow_style_yaml(msg.sentry_position, out);
    out << ", ";
  }

  // member: sentry_hp
  {
    out << "sentry_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.sentry_hp, out);
    out << ", ";
  }

  // member: base_hp
  {
    out << "base_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.base_hp, out);
    out << ", ";
  }

  // member: outpost_hp
  {
    out << "outpost_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.outpost_hp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EnemyStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: hero_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hero_position:\n";
    to_block_style_yaml(msg.hero_position, out, indentation + 2);
  }

  // member: hero_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hero_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.hero_hp, out);
    out << "\n";
  }

  // member: standard_3_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "standard_3_position:\n";
    to_block_style_yaml(msg.standard_3_position, out, indentation + 2);
  }

  // member: standard_3_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "standard_3_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.standard_3_hp, out);
    out << "\n";
  }

  // member: standard_4_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "standard_4_position:\n";
    to_block_style_yaml(msg.standard_4_position, out, indentation + 2);
  }

  // member: standard_4_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "standard_4_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.standard_4_hp, out);
    out << "\n";
  }

  // member: engineer_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engineer_position:\n";
    to_block_style_yaml(msg.engineer_position, out, indentation + 2);
  }

  // member: engineer_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engineer_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.engineer_hp, out);
    out << "\n";
  }

  // member: sentry_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sentry_position:\n";
    to_block_style_yaml(msg.sentry_position, out, indentation + 2);
  }

  // member: sentry_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sentry_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.sentry_hp, out);
    out << "\n";
  }

  // member: base_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "base_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.base_hp, out);
    out << "\n";
  }

  // member: outpost_hp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "outpost_hp: ";
    rosidl_generator_traits::value_to_yaml(msg.outpost_hp, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EnemyStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace referee_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use referee_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const referee_interfaces::msg::EnemyStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  referee_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use referee_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const referee_interfaces::msg::EnemyStatus & msg)
{
  return referee_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<referee_interfaces::msg::EnemyStatus>()
{
  return "referee_interfaces::msg::EnemyStatus";
}

template<>
inline const char * name<referee_interfaces::msg::EnemyStatus>()
{
  return "referee_interfaces/msg/EnemyStatus";
}

template<>
struct has_fixed_size<referee_interfaces::msg::EnemyStatus>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value> {};

template<>
struct has_bounded_size<referee_interfaces::msg::EnemyStatus>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value> {};

template<>
struct is_message<referee_interfaces::msg::EnemyStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__TRAITS_HPP_
