// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from referee_interfaces:msg/SetPose.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/set_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
referee_interfaces__msg__SetPose__init(referee_interfaces__msg__SetPose * msg)
{
  if (!msg) {
    return false;
  }
  // patrol_pose
  // attack_pose
  // defence_pose
  // pose
  return true;
}

void
referee_interfaces__msg__SetPose__fini(referee_interfaces__msg__SetPose * msg)
{
  if (!msg) {
    return;
  }
  // patrol_pose
  // attack_pose
  // defence_pose
  // pose
}

bool
referee_interfaces__msg__SetPose__are_equal(const referee_interfaces__msg__SetPose * lhs, const referee_interfaces__msg__SetPose * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // patrol_pose
  if (lhs->patrol_pose != rhs->patrol_pose) {
    return false;
  }
  // attack_pose
  if (lhs->attack_pose != rhs->attack_pose) {
    return false;
  }
  // defence_pose
  if (lhs->defence_pose != rhs->defence_pose) {
    return false;
  }
  // pose
  if (lhs->pose != rhs->pose) {
    return false;
  }
  return true;
}

bool
referee_interfaces__msg__SetPose__copy(
  const referee_interfaces__msg__SetPose * input,
  referee_interfaces__msg__SetPose * output)
{
  if (!input || !output) {
    return false;
  }
  // patrol_pose
  output->patrol_pose = input->patrol_pose;
  // attack_pose
  output->attack_pose = input->attack_pose;
  // defence_pose
  output->defence_pose = input->defence_pose;
  // pose
  output->pose = input->pose;
  return true;
}

referee_interfaces__msg__SetPose *
referee_interfaces__msg__SetPose__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__SetPose * msg = (referee_interfaces__msg__SetPose *)allocator.allocate(sizeof(referee_interfaces__msg__SetPose), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(referee_interfaces__msg__SetPose));
  bool success = referee_interfaces__msg__SetPose__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
referee_interfaces__msg__SetPose__destroy(referee_interfaces__msg__SetPose * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    referee_interfaces__msg__SetPose__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
referee_interfaces__msg__SetPose__Sequence__init(referee_interfaces__msg__SetPose__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__SetPose * data = NULL;

  if (size) {
    data = (referee_interfaces__msg__SetPose *)allocator.zero_allocate(size, sizeof(referee_interfaces__msg__SetPose), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = referee_interfaces__msg__SetPose__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        referee_interfaces__msg__SetPose__fini(&data[i - 1]);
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
referee_interfaces__msg__SetPose__Sequence__fini(referee_interfaces__msg__SetPose__Sequence * array)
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
      referee_interfaces__msg__SetPose__fini(&array->data[i]);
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

referee_interfaces__msg__SetPose__Sequence *
referee_interfaces__msg__SetPose__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__SetPose__Sequence * array = (referee_interfaces__msg__SetPose__Sequence *)allocator.allocate(sizeof(referee_interfaces__msg__SetPose__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = referee_interfaces__msg__SetPose__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
referee_interfaces__msg__SetPose__Sequence__destroy(referee_interfaces__msg__SetPose__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    referee_interfaces__msg__SetPose__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
referee_interfaces__msg__SetPose__Sequence__are_equal(const referee_interfaces__msg__SetPose__Sequence * lhs, const referee_interfaces__msg__SetPose__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!referee_interfaces__msg__SetPose__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
referee_interfaces__msg__SetPose__Sequence__copy(
  const referee_interfaces__msg__SetPose__Sequence * input,
  referee_interfaces__msg__SetPose__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(referee_interfaces__msg__SetPose);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    referee_interfaces__msg__SetPose * data =
      (referee_interfaces__msg__SetPose *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!referee_interfaces__msg__SetPose__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          referee_interfaces__msg__SetPose__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!referee_interfaces__msg__SetPose__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
