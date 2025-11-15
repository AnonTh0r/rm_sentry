// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__TRAITS_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "referee_interfaces/msg/detail/operating_mode__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace referee_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const OperatingMode & msg,
  std::ostream & out)
{
  out << "{";
  // member: full_auto
  {
    out << "full_auto: ";
    rosidl_generator_traits::value_to_yaml(msg.full_auto, out);
    out << ", ";
  }

  // member: semi_auto
  {
    out << "semi_auto: ";
    rosidl_generator_traits::value_to_yaml(msg.semi_auto, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const OperatingMode & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: full_auto
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "full_auto: ";
    rosidl_generator_traits::value_to_yaml(msg.full_auto, out);
    out << "\n";
  }

  // member: semi_auto
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "semi_auto: ";
    rosidl_generator_traits::value_to_yaml(msg.semi_auto, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const OperatingMode & msg, bool use_flow_style = false)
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
  const referee_interfaces::msg::OperatingMode & msg,
  std::ostream & out, size_t indentation = 0)
{
  referee_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use referee_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const referee_interfaces::msg::OperatingMode & msg)
{
  return referee_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<referee_interfaces::msg::OperatingMode>()
{
  return "referee_interfaces::msg::OperatingMode";
}

template<>
inline const char * name<referee_interfaces::msg::OperatingMode>()
{
  return "referee_interfaces/msg/OperatingMode";
}

template<>
struct has_fixed_size<referee_interfaces::msg::OperatingMode>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<referee_interfaces::msg::OperatingMode>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<referee_interfaces::msg::OperatingMode>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__TRAITS_HPP_
