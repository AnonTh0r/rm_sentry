// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from referee_interfaces:msg/EnemyStatus.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/enemy_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `hero_position`
// Member `standard_3_position`
// Member `standard_4_position`
// Member `engineer_position`
// Member `sentry_position`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
referee_interfaces__msg__EnemyStatus__init(referee_interfaces__msg__EnemyStatus * msg)
{
  if (!msg) {
    return false;
  }
  // hero_position
  if (!geometry_msgs__msg__Point__init(&msg->hero_position)) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
    return false;
  }
  // hero_hp
  // standard_3_position
  if (!geometry_msgs__msg__Point__init(&msg->standard_3_position)) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
    return false;
  }
  // standard_3_hp
  // standard_4_position
  if (!geometry_msgs__msg__Point__init(&msg->standard_4_position)) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
    return false;
  }
  // standard_4_hp
  // engineer_position
  if (!geometry_msgs__msg__Point__init(&msg->engineer_position)) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
    return false;
  }
  // engineer_hp
  // sentry_position
  if (!geometry_msgs__msg__Point__init(&msg->sentry_position)) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
    return false;
  }
  // sentry_hp
  // base_hp
  // outpost_hp
  return true;
}

void
referee_interfaces__msg__EnemyStatus__fini(referee_interfaces__msg__EnemyStatus * msg)
{
  if (!msg) {
    return;
  }
  // hero_position
  geometry_msgs__msg__Point__fini(&msg->hero_position);
  // hero_hp
  // standard_3_position
  geometry_msgs__msg__Point__fini(&msg->standard_3_position);
  // standard_3_hp
  // standard_4_position
  geometry_msgs__msg__Point__fini(&msg->standard_4_position);
  // standard_4_hp
  // engineer_position
  geometry_msgs__msg__Point__fini(&msg->engineer_position);
  // engineer_hp
  // sentry_position
  geometry_msgs__msg__Point__fini(&msg->sentry_position);
  // sentry_hp
  // base_hp
  // outpost_hp
}

bool
referee_interfaces__msg__EnemyStatus__are_equal(const referee_interfaces__msg__EnemyStatus * lhs, const referee_interfaces__msg__EnemyStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // hero_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->hero_position), &(rhs->hero_position)))
  {
    return false;
  }
  // hero_hp
  if (lhs->hero_hp != rhs->hero_hp) {
    return false;
  }
  // standard_3_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->standard_3_position), &(rhs->standard_3_position)))
  {
    return false;
  }
  // standard_3_hp
  if (lhs->standard_3_hp != rhs->standard_3_hp) {
    return false;
  }
  // standard_4_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->standard_4_position), &(rhs->standard_4_position)))
  {
    return false;
  }
  // standard_4_hp
  if (lhs->standard_4_hp != rhs->standard_4_hp) {
    return false;
  }
  // engineer_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->engineer_position), &(rhs->engineer_position)))
  {
    return false;
  }
  // engineer_hp
  if (lhs->engineer_hp != rhs->engineer_hp) {
    return false;
  }
  // sentry_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->sentry_position), &(rhs->sentry_position)))
  {
    return false;
  }
  // sentry_hp
  if (lhs->sentry_hp != rhs->sentry_hp) {
    return false;
  }
  // base_hp
  if (lhs->base_hp != rhs->base_hp) {
    return false;
  }
  // outpost_hp
  if (lhs->outpost_hp != rhs->outpost_hp) {
    return false;
  }
  return true;
}

bool
referee_interfaces__msg__EnemyStatus__copy(
  const referee_interfaces__msg__EnemyStatus * input,
  referee_interfaces__msg__EnemyStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // hero_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->hero_position), &(output->hero_position)))
  {
    return false;
  }
  // hero_hp
  output->hero_hp = input->hero_hp;
  // standard_3_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->standard_3_position), &(output->standard_3_position)))
  {
    return false;
  }
  // standard_3_hp
  output->standard_3_hp = input->standard_3_hp;
  // standard_4_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->standard_4_position), &(output->standard_4_position)))
  {
    return false;
  }
  // standard_4_hp
  output->standard_4_hp = input->standard_4_hp;
  // engineer_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->engineer_position), &(output->engineer_position)))
  {
    return false;
  }
  // engineer_hp
  output->engineer_hp = input->engineer_hp;
  // sentry_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->sentry_position), &(output->sentry_position)))
  {
    return false;
  }
  // sentry_hp
  output->sentry_hp = input->sentry_hp;
  // base_hp
  output->base_hp = input->base_hp;
  // outpost_hp
  output->outpost_hp = input->outpost_hp;
  return true;
}

referee_interfaces__msg__EnemyStatus *
referee_interfaces__msg__EnemyStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__EnemyStatus * msg = (referee_interfaces__msg__EnemyStatus *)allocator.allocate(sizeof(referee_interfaces__msg__EnemyStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(referee_interfaces__msg__EnemyStatus));
  bool success = referee_interfaces__msg__EnemyStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
referee_interfaces__msg__EnemyStatus__destroy(referee_interfaces__msg__EnemyStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    referee_interfaces__msg__EnemyStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
referee_interfaces__msg__EnemyStatus__Sequence__init(referee_interfaces__msg__EnemyStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__EnemyStatus * data = NULL;

  if (size) {
    data = (referee_interfaces__msg__EnemyStatus *)allocator.zero_allocate(size, sizeof(referee_interfaces__msg__EnemyStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = referee_interfaces__msg__EnemyStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        referee_interfaces__msg__EnemyStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
referee_interfaces__msg__EnemyStatus__Sequence__fini(referee_interfaces__msg__EnemyStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      referee_interfaces__msg__EnemyStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

referee_interfaces__msg__EnemyStatus__Sequence *
referee_interfaces__msg__EnemyStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__EnemyStatus__Sequence * array = (referee_interfaces__msg__EnemyStatus__Sequence *)allocator.allocate(sizeof(referee_interfaces__msg__EnemyStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = referee_interfaces__msg__EnemyStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
referee_interfaces__msg__EnemyStatus__Sequence__destroy(referee_interfaces__msg__EnemyStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    referee_interfaces__msg__EnemyStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
referee_interfaces__msg__EnemyStatus__Sequence__are_equal(const referee_interfaces__msg__EnemyStatus__Sequence * lhs, const referee_interfaces__msg__EnemyStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!referee_interfaces__msg__EnemyStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
referee_interfaces__msg__EnemyStatus__Sequence__copy(
  const referee_interfaces__msg__EnemyStatus__Sequence * input,
  referee_interfaces__msg__EnemyStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(referee_interfaces__msg__EnemyStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    referee_interfaces__msg__EnemyStatus * data =
      (referee_interfaces__msg__EnemyStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!referee_interfaces__msg__EnemyStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          referee_interfaces__msg__EnemyStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!referee_interfaces__msg__EnemyStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
