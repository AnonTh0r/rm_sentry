// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "referee_interfaces/msg/detail/basic_hp__rosidl_typesupport_introspection_c.h"
#include "referee_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "referee_interfaces/msg/detail/basic_hp__functions.h"
#include "referee_interfaces/msg/detail/basic_hp__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  referee_interfaces__msg__BasicHp__init(message_memory);
}

void referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_fini_function(void * message_memory)
{
  referee_interfaces__msg__BasicHp__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_member_array[4] = {
  {
    "sentry_hp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces__msg__BasicHp, sentry_hp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "base_hp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces__msg__BasicHp, base_hp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "outpost_hp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces__msg__BasicHp, outpost_hp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "projectile_allowance_17mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(referee_interfaces__msg__BasicHp, projectile_allowance_17mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_members = {
  "referee_interfaces__msg",  // message namespace
  "BasicHp",  // message name
  4,  // number of fields
  sizeof(referee_interfaces__msg__BasicHp),
  referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_member_array,  // message members
  referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_init_function,  // function to initialize message memory (memory has to be allocated)
  referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_type_support_handle = {
  0,
  &referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_referee_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, referee_interfaces, msg, BasicHp)() {
  if (!referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_type_support_handle.typesupport_identifier) {
    referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &referee_interfaces__msg__BasicHp__rosidl_typesupport_introspection_c__BasicHp_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
