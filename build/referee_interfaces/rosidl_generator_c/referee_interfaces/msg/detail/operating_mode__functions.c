// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice
#include "referee_interfaces/msg/detail/operating_mode__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
referee_interfaces__msg__OperatingMode__init(referee_interfaces__msg__OperatingMode * msg)
{
  if (!msg) {
    return false;
  }
  // full_auto
  // semi_auto
  return true;
}

void
referee_interfaces__msg__OperatingMode__fini(referee_interfaces__msg__OperatingMode * msg)
{
  if (!msg) {
    return;
  }
  // full_auto
  // semi_auto
}

bool
referee_interfaces__msg__OperatingMode__are_equal(const referee_interfaces__msg__OperatingMode * lhs, const referee_interfaces__msg__OperatingMode * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // full_auto
  if (lhs->full_auto != rhs->full_auto) {
    return false;
  }
  // semi_auto
  if (lhs->semi_auto != rhs->semi_auto) {
    return false;
  }
  return true;
}

bool
referee_interfaces__msg__OperatingMode__copy(
  const referee_interfaces__msg__OperatingMode * input,
  referee_interfaces__msg__OperatingMode * output)
{
  if (!input || !output) {
    return false;
  }
  // full_auto
  output->full_auto = input->full_auto;
  // semi_auto
  output->semi_auto = input->semi_auto;
  return true;
}

referee_interfaces__msg__OperatingMode *
referee_interfaces__msg__OperatingMode__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__OperatingMode * msg = (referee_interfaces__msg__OperatingMode *)allocator.allocate(sizeof(referee_interfaces__msg__OperatingMode), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(referee_interfaces__msg__OperatingMode));
  bool success = referee_interfaces__msg__OperatingMode__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
referee_interfaces__msg__OperatingMode__destroy(referee_interfaces__msg__OperatingMode * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    referee_interfaces__msg__OperatingMode__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
referee_interfaces__msg__OperatingMode__Sequence__init(referee_interfaces__msg__OperatingMode__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__OperatingMode * data = NULL;

  if (size) {
    data = (referee_interfaces__msg__OperatingMode *)allocator.zero_allocate(size, sizeof(referee_interfaces__msg__OperatingMode), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = referee_interfaces__msg__OperatingMode__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        referee_interfaces__msg__OperatingMode__fini(&data[i - 1]);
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
referee_interfaces__msg__OperatingMode__Sequence__fini(referee_interfaces__msg__OperatingMode__Sequence * array)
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
      referee_interfaces__msg__OperatingMode__fini(&array->data[i]);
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

referee_interfaces__msg__OperatingMode__Sequence *
referee_interfaces__msg__OperatingMode__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  referee_interfaces__msg__OperatingMode__Sequence * array = (referee_interfaces__msg__OperatingMode__Sequence *)allocator.allocate(sizeof(referee_interfaces__msg__OperatingMode__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = referee_interfaces__msg__OperatingMode__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
referee_interfaces__msg__OperatingMode__Sequence__destroy(referee_interfaces__msg__OperatingMode__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    referee_interfaces__msg__OperatingMode__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
referee_interfaces__msg__OperatingMode__Sequence__are_equal(const referee_interfaces__msg__OperatingMode__Sequence * lhs, const referee_interfaces__msg__OperatingMode__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!referee_interfaces__msg__OperatingMode__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
referee_interfaces__msg__OperatingMode__Sequence__copy(
  const referee_interfaces__msg__OperatingMode__Sequence * input,
  referee_interfaces__msg__OperatingMode__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(referee_interfaces__msg__OperatingMode);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    referee_interfaces__msg__OperatingMode * data =
      (referee_interfaces__msg__OperatingMode *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!referee_interfaces__msg__OperatingMode__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          referee_interfaces__msg__OperatingMode__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!referee_interfaces__msg__OperatingMode__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
