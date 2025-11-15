// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from referee_interfaces:msg/Rfid.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/rfid__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "referee_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "referee_interfaces/msg/detail/rfid__struct.h"
#include "referee_interfaces/msg/detail/rfid__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _Rfid__ros_msg_type = referee_interfaces__msg__Rfid;

static bool _Rfid__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _Rfid__ros_msg_type * ros_message = static_cast<const _Rfid__ros_msg_type *>(untyped_ros_message);
  // Field name: base_gain_point
  {
    cdr << (ros_message->base_gain_point ? true : false);
  }

  // Field name: central_highland_gain_point
  {
    cdr << (ros_message->central_highland_gain_point ? true : false);
  }

  // Field name: enemy_central_highland_gain_point
  {
    cdr << (ros_message->enemy_central_highland_gain_point ? true : false);
  }

  // Field name: friendly_trapezoidal_highland_gain_point
  {
    cdr << (ros_message->friendly_trapezoidal_highland_gain_point ? true : false);
  }

  // Field name: enemy_trapezoidal_highland_gain_point
  {
    cdr << (ros_message->enemy_trapezoidal_highland_gain_point ? true : false);
  }

  // Field name: friendly_fly_ramp_front_gain_point
  {
    cdr << (ros_message->friendly_fly_ramp_front_gain_point ? true : false);
  }

  // Field name: friendly_fly_ramp_back_gain_point
  {
    cdr << (ros_message->friendly_fly_ramp_back_gain_point ? true : false);
  }

  // Field name: enemy_fly_ramp_front_gain_point
  {
    cdr << (ros_message->enemy_fly_ramp_front_gain_point ? true : false);
  }

  // Field name: enemy_fly_ramp_back_gain_point
  {
    cdr << (ros_message->enemy_fly_ramp_back_gain_point ? true : false);
  }

  // Field name: friendly_central_highland_lower_gain_point
  {
    cdr << (ros_message->friendly_central_highland_lower_gain_point ? true : false);
  }

  // Field name: friendly_central_highland_upper_gain_point
  {
    cdr << (ros_message->friendly_central_highland_upper_gain_point ? true : false);
  }

  // Field name: enemy_central_highland_lower_gain_point
  {
    cdr << (ros_message->enemy_central_highland_lower_gain_point ? true : false);
  }

  // Field name: enemy_central_highland_upper_gain_point
  {
    cdr << (ros_message->enemy_central_highland_upper_gain_point ? true : false);
  }

  // Field name: friendly_highway_lower_gain_point
  {
    cdr << (ros_message->friendly_highway_lower_gain_point ? true : false);
  }

  // Field name: friendly_highway_upper_gain_point
  {
    cdr << (ros_message->friendly_highway_upper_gain_point ? true : false);
  }

  // Field name: enemy_highway_lower_gain_point
  {
    cdr << (ros_message->enemy_highway_lower_gain_point ? true : false);
  }

  // Field name: enemy_highway_upper_gain_point
  {
    cdr << (ros_message->enemy_highway_upper_gain_point ? true : false);
  }

  // Field name: friendly_fortress_gain_point
  {
    cdr << (ros_message->friendly_fortress_gain_point ? true : false);
  }

  // Field name: friendly_outpost_gain_point
  {
    cdr << (ros_message->friendly_outpost_gain_point ? true : false);
  }

  // Field name: friendly_supply_zone_non_exchange
  {
    cdr << (ros_message->friendly_supply_zone_non_exchange ? true : false);
  }

  // Field name: friendly_supply_zone_exchange
  {
    cdr << (ros_message->friendly_supply_zone_exchange ? true : false);
  }

  // Field name: friendly_big_resource_island
  {
    cdr << (ros_message->friendly_big_resource_island ? true : false);
  }

  // Field name: enemy_big_resource_island
  {
    cdr << (ros_message->enemy_big_resource_island ? true : false);
  }

  // Field name: center_gain_point
  {
    cdr << (ros_message->center_gain_point ? true : false);
  }

  return true;
}

static bool _Rfid__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _Rfid__ros_msg_type * ros_message = static_cast<_Rfid__ros_msg_type *>(untyped_ros_message);
  // Field name: base_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->base_gain_point = tmp ? true : false;
  }

  // Field name: central_highland_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->central_highland_gain_point = tmp ? true : false;
  }

  // Field name: enemy_central_highland_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_central_highland_gain_point = tmp ? true : false;
  }

  // Field name: friendly_trapezoidal_highland_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_trapezoidal_highland_gain_point = tmp ? true : false;
  }

  // Field name: enemy_trapezoidal_highland_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_trapezoidal_highland_gain_point = tmp ? true : false;
  }

  // Field name: friendly_fly_ramp_front_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_fly_ramp_front_gain_point = tmp ? true : false;
  }

  // Field name: friendly_fly_ramp_back_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_fly_ramp_back_gain_point = tmp ? true : false;
  }

  // Field name: enemy_fly_ramp_front_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_fly_ramp_front_gain_point = tmp ? true : false;
  }

  // Field name: enemy_fly_ramp_back_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_fly_ramp_back_gain_point = tmp ? true : false;
  }

  // Field name: friendly_central_highland_lower_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_central_highland_lower_gain_point = tmp ? true : false;
  }

  // Field name: friendly_central_highland_upper_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_central_highland_upper_gain_point = tmp ? true : false;
  }

  // Field name: enemy_central_highland_lower_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_central_highland_lower_gain_point = tmp ? true : false;
  }

  // Field name: enemy_central_highland_upper_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_central_highland_upper_gain_point = tmp ? true : false;
  }

  // Field name: friendly_highway_lower_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_highway_lower_gain_point = tmp ? true : false;
  }

  // Field name: friendly_highway_upper_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_highway_upper_gain_point = tmp ? true : false;
  }

  // Field name: enemy_highway_lower_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_highway_lower_gain_point = tmp ? true : false;
  }

  // Field name: enemy_highway_upper_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_highway_upper_gain_point = tmp ? true : false;
  }

  // Field name: friendly_fortress_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_fortress_gain_point = tmp ? true : false;
  }

  // Field name: friendly_outpost_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_outpost_gain_point = tmp ? true : false;
  }

  // Field name: friendly_supply_zone_non_exchange
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_supply_zone_non_exchange = tmp ? true : false;
  }

  // Field name: friendly_supply_zone_exchange
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_supply_zone_exchange = tmp ? true : false;
  }

  // Field name: friendly_big_resource_island
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->friendly_big_resource_island = tmp ? true : false;
  }

  // Field name: enemy_big_resource_island
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->enemy_big_resource_island = tmp ? true : false;
  }

  // Field name: center_gain_point
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->center_gain_point = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_referee_interfaces
size_t get_serialized_size_referee_interfaces__msg__Rfid(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _Rfid__ros_msg_type * ros_message = static_cast<const _Rfid__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name base_gain_point
  {
    size_t item_size = sizeof(ros_message->base_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name central_highland_gain_point
  {
    size_t item_size = sizeof(ros_message->central_highland_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_central_highland_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_central_highland_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_trapezoidal_highland_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_trapezoidal_highland_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_trapezoidal_highland_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_trapezoidal_highland_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_fly_ramp_front_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_fly_ramp_front_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_fly_ramp_back_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_fly_ramp_back_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_fly_ramp_front_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_fly_ramp_front_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_fly_ramp_back_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_fly_ramp_back_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_central_highland_lower_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_central_highland_lower_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_central_highland_upper_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_central_highland_upper_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_central_highland_lower_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_central_highland_lower_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_central_highland_upper_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_central_highland_upper_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_highway_lower_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_highway_lower_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_highway_upper_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_highway_upper_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_highway_lower_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_highway_lower_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_highway_upper_gain_point
  {
    size_t item_size = sizeof(ros_message->enemy_highway_upper_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_fortress_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_fortress_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_outpost_gain_point
  {
    size_t item_size = sizeof(ros_message->friendly_outpost_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_supply_zone_non_exchange
  {
    size_t item_size = sizeof(ros_message->friendly_supply_zone_non_exchange);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_supply_zone_exchange
  {
    size_t item_size = sizeof(ros_message->friendly_supply_zone_exchange);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name friendly_big_resource_island
  {
    size_t item_size = sizeof(ros_message->friendly_big_resource_island);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name enemy_big_resource_island
  {
    size_t item_size = sizeof(ros_message->enemy_big_resource_island);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name center_gain_point
  {
    size_t item_size = sizeof(ros_message->center_gain_point);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _Rfid__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_referee_interfaces__msg__Rfid(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_referee_interfaces
size_t max_serialized_size_referee_interfaces__msg__Rfid(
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

  // member: base_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: central_highland_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_central_highland_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_trapezoidal_highland_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_trapezoidal_highland_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_fly_ramp_front_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_fly_ramp_back_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_fly_ramp_front_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_fly_ramp_back_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_central_highland_lower_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_central_highland_upper_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_central_highland_lower_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_central_highland_upper_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_highway_lower_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_highway_upper_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_highway_lower_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_highway_upper_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_fortress_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_outpost_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_supply_zone_non_exchange
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_supply_zone_exchange
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: friendly_big_resource_island
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: enemy_big_resource_island
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: center_gain_point
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = referee_interfaces__msg__Rfid;
    is_plain =
      (
      offsetof(DataType, center_gain_point) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _Rfid__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_referee_interfaces__msg__Rfid(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_Rfid = {
  "referee_interfaces::msg",
  "Rfid",
  _Rfid__cdr_serialize,
  _Rfid__cdr_deserialize,
  _Rfid__get_serialized_size,
  _Rfid__max_serialized_size
};

static rosidl_message_type_support_t _Rfid__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_Rfid,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, referee_interfaces, msg, Rfid)() {
  return &_Rfid__type_support;
}

#if defined(__cplusplus)
}
#endif
