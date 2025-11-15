// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from referee_interfaces:msg/SetPose.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__TRAITS_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "referee_interfaces/msg/detail/set_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace referee_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SetPose & msg,
  std::ostream & out)
{
  out << "{";
  // member: patrol_pose
  {
    out << "patrol_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.patrol_pose, out);
    out << ", ";
  }

  // member: attack_pose
  {
    out << "attack_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.attack_pose, out);
    out << ", ";
  }

  // member: defence_pose
  {
    out << "defence_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.defence_pose, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    rosidl_generator_traits::value_to_yaml(msg.pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPose & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: patrol_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "patrol_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.patrol_pose, out);
    out << "\n";
  }

  // member: attack_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "attack_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.attack_pose, out);
    out << "\n";
  }

  // member: defence_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "defence_pose: ";
    rosidl_generator_traits::value_to_yaml(msg.defence_pose, out);
    out << "\n";
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose: ";
    rosidl_generator_traits::value_to_yaml(msg.pose, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPose & msg, bool use_flow_style = false)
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
  const referee_interfaces::msg::SetPose & msg,
  std::ostream & out, size_t indentation = 0)
{
  referee_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use referee_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const referee_interfaces::msg::SetPose & msg)
{
  return referee_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<referee_interfaces::msg::SetPose>()
{
  return "referee_interfaces::msg::SetPose";
}

template<>
inline const char * name<referee_interfaces::msg::SetPose>()
{
  return "referee_interfaces/msg/SetPose";
}

template<>
struct has_fixed_size<referee_interfaces::msg::SetPose>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<referee_interfaces::msg::SetPose>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<referee_interfaces::msg::SetPose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__TRAITS_HPP_
