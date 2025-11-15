// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/basic_hp__rosidl_typesupport_fastrtps_cpp.hpp"
#include "referee_interfaces/msg/detail/basic_hp__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace referee_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_referee_interfaces
cdr_serialize(
  const referee_interfaces::msg::BasicHp & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: sentry_hp
  cdr << ros_message.sentry_hp;
  // Member: base_hp
  cdr << ros_message.base_hp;
  // Member: outpost_hp
  cdr << ros_message.outpost_hp;
  // Member: projectile_allowance_17mm
  cdr << ros_message.projectile_allowance_17mm;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_referee_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  referee_interfaces::msg::BasicHp & ros_message)
{
  // Member: sentry_hp
  cdr >> ros_message.sentry_hp;

  // Member: base_hp
  cdr >> ros_message.base_hp;

  // Member: outpost_hp
  cdr >> ros_message.outpost_hp;

  // Member: projectile_allowance_17mm
  cdr >> ros_message.projectile_allowance_17mm;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_referee_interfaces
get_serialized_size(
  const referee_interfaces::msg::BasicHp & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: sentry_hp
  {
    size_t item_size = sizeof(ros_message.sentry_hp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: base_hp
  {
    size_t item_size = sizeof(ros_message.base_hp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: outpost_hp
  {
    size_t item_size = sizeof(ros_message.outpost_hp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: projectile_allowance_17mm
  {
    size_t item_size = sizeof(ros_message.projectile_allowance_17mm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_referee_interfaces
max_serialized_size_BasicHp(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: sentry_hp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: base_hp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: outpost_hp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: projectile_allowance_17mm
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = referee_interfaces::msg::BasicHp;
    is_plain =
      (
      offsetof(DataType, projectile_allowance_17mm) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _BasicHp__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const referee_interfaces::msg::BasicHp *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _BasicHp__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<referee_interfaces::msg::BasicHp *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _BasicHp__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const referee_interfaces::msg::BasicHp *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _BasicHp__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_BasicHp(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _BasicHp__callbacks = {
  "referee_interfaces::msg",
  "BasicHp",
  _BasicHp__cdr_serialize,
  _BasicHp__cdr_deserialize,
  _BasicHp__get_serialized_size,
  _BasicHp__max_serialized_size
};

static rosidl_message_type_support_t _BasicHp__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_BasicHp__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace referee_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_referee_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<referee_interfaces::msg::BasicHp>()
{
  return &referee_interfaces::msg::typesupport_fastrtps_cpp::_BasicHp__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, referee_interfaces, msg, BasicHp)() {
  return &referee_interfaces::msg::typesupport_fastrtps_cpp::_BasicHp__handle;
}

#ifdef __cplusplus
}
#endif
