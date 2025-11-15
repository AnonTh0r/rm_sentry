// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "referee_interfaces/msg/detail/operating_mode__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace referee_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void OperatingMode_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) referee_interfaces::msg::OperatingMode(_init);
}

void OperatingMode_fini_function(void * message_memory)
{
  auto typed_message = static_cast<referee_interfaces::msg::OperatingMode *>(message_memory);
  typed_message->~OperatingMode();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember OperatingMode_message_member_array[2] = {
  {
    "full_auto",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces::msg::OperatingMode, full_auto),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "semi_auto",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces::msg::OperatingMode, semi_auto),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers OperatingMode_message_members = {
  "referee_interfaces::msg",  // message namespace
  "OperatingMode",  // message name
  2,  // number of fields
  sizeof(referee_interfaces::msg::OperatingMode),
  OperatingMode_message_member_array,  // message members
  OperatingMode_init_function,  // function to initialize message memory (memory has to be allocated)
  OperatingMode_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t OperatingMode_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &OperatingMode_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace referee_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<referee_interfaces::msg::OperatingMode>()
{
  return &::referee_interfaces::msg::rosidl_typesupport_introspection_cpp::OperatingMode_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, referee_interfaces, msg, OperatingMode)() {
  return &::referee_interfaces::msg::rosidl_typesupport_introspection_cpp::OperatingMode_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
