// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/basic_hp__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
referee_interfaces__msg__BasicHp__init(referee_interfaces__msg__BasicHp * msg)
{
  if (!msg) {
    return false;
  }
  // sentry_hp
  // base_hp
  // outpost_hp
  // projectile_allowance_17mm
  return true;
}

void
referee_interfaces__msg__BasicHp__fini(referee_interfaces__msg__BasicHp * msg)
{
  if (!msg) {
    return;
  }
  // sentry_hp
  // base_hp
  // outpost_hp
  // projectile_allowance_17mm
}

bool
referee_interfaces__msg__BasicHp__are_equal(const referee_interfaces__msg__BasicHp * lhs, const referee_interfaces__msg__BasicHp * rhs)
{
  if (!lhs || !rhs) {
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
  // projectile_allowance_17mm
  if (lhs->projectile_allowance_17mm != rhs->projectile_allowance_17mm) {
    return false;
  }
  return true;
}

bool
referee_interfaces__msg__BasicHp__copy(
  const referee_interfaces__msg__BasicHp * input,
  referee_interfaces__msg__BasicHp * output)
{
  if (!input || !output) {
    return false;
  }
  // sentry_hp
  output->sentry_hp = input->sentry_hp;
  // base_hp
  output->base_hp = input->base_hp;
  // outpost_hp
  output->outpost_hp = input->outpost_hp;
  // projectile_allowance_17mm
  output->projectile_allowance_17mm = input->projectile_allowance_17mm;
  return true;
}

referee_interfaces__msg__BasicHp *
referee_interfaces__msg__BasicHp__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__BasicHp * msg = (referee_interfaces__msg__BasicHp *)allocator.allocate(sizeof(referee_interfaces__msg__BasicHp), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(referee_interfaces__msg__BasicHp));
  bool success = referee_interfaces__msg__BasicHp__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
referee_interfaces__msg__BasicHp__destroy(referee_interfaces__msg__BasicHp * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    referee_interfaces__msg__BasicHp__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
referee_interfaces__msg__BasicHp__Sequence__init(referee_interfaces__msg__BasicHp__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__BasicHp * data = NULL;

  if (size) {
    data = (referee_interfaces__msg__BasicHp *)allocator.zero_allocate(size, sizeof(referee_interfaces__msg__BasicHp), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = referee_interfaces__msg__BasicHp__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        referee_interfaces__msg__BasicHp__fini(&data[i - 1]);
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
referee_interfaces__msg__BasicHp__Sequence__fini(referee_interfaces__msg__BasicHp__Sequence * array)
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
      referee_interfaces__msg__BasicHp__fini(&array->data[i]);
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

referee_interfaces__msg__BasicHp__Sequence *
referee_interfaces__msg__BasicHp__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__BasicHp__Sequence * array = (referee_interfaces__msg__BasicHp__Sequence *)allocator.allocate(sizeof(referee_interfaces__msg__BasicHp__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = referee_interfaces__msg__BasicHp__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
referee_interfaces__msg__BasicHp__Sequence__destroy(referee_interfaces__msg__BasicHp__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    referee_interfaces__msg__BasicHp__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
referee_interfaces__msg__BasicHp__Sequence__are_equal(const referee_interfaces__msg__BasicHp__Sequence * lhs, const referee_interfaces__msg__BasicHp__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!referee_interfaces__msg__BasicHp__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
referee_interfaces__msg__BasicHp__Sequence__copy(
  const referee_interfaces__msg__BasicHp__Sequence * input,
  referee_interfaces__msg__BasicHp__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(referee_interfaces__msg__BasicHp);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    referee_interfaces__msg__BasicHp * data =
      (referee_interfaces__msg__BasicHp *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!referee_interfaces__msg__BasicHp__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          referee_interfaces__msg__BasicHp__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!referee_interfaces__msg__BasicHp__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
