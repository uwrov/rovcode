// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice
#include "rov_msgs/msg/detail/pin_pwm__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
rov_msgs__msg__PinPwm__init(rov_msgs__msg__PinPwm * msg)
{
  if (!msg) {
    return false;
  }
  // number
  // value
  return true;
}

void
rov_msgs__msg__PinPwm__fini(rov_msgs__msg__PinPwm * msg)
{
  if (!msg) {
    return;
  }
  // number
  // value
}

bool
rov_msgs__msg__PinPwm__are_equal(const rov_msgs__msg__PinPwm * lhs, const rov_msgs__msg__PinPwm * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // number
  if (lhs->number != rhs->number) {
    return false;
  }
  // value
  if (lhs->value != rhs->value) {
    return false;
  }
  return true;
}

bool
rov_msgs__msg__PinPwm__copy(
  const rov_msgs__msg__PinPwm * input,
  rov_msgs__msg__PinPwm * output)
{
  if (!input || !output) {
    return false;
  }
  // number
  output->number = input->number;
  // value
  output->value = input->value;
  return true;
}

rov_msgs__msg__PinPwm *
rov_msgs__msg__PinPwm__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rov_msgs__msg__PinPwm * msg = (rov_msgs__msg__PinPwm *)allocator.allocate(sizeof(rov_msgs__msg__PinPwm), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rov_msgs__msg__PinPwm));
  bool success = rov_msgs__msg__PinPwm__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rov_msgs__msg__PinPwm__destroy(rov_msgs__msg__PinPwm * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rov_msgs__msg__PinPwm__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rov_msgs__msg__PinPwm__Sequence__init(rov_msgs__msg__PinPwm__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rov_msgs__msg__PinPwm * data = NULL;

  if (size) {
    data = (rov_msgs__msg__PinPwm *)allocator.zero_allocate(size, sizeof(rov_msgs__msg__PinPwm), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rov_msgs__msg__PinPwm__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rov_msgs__msg__PinPwm__fini(&data[i - 1]);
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
rov_msgs__msg__PinPwm__Sequence__fini(rov_msgs__msg__PinPwm__Sequence * array)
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
      rov_msgs__msg__PinPwm__fini(&array->data[i]);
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

rov_msgs__msg__PinPwm__Sequence *
rov_msgs__msg__PinPwm__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rov_msgs__msg__PinPwm__Sequence * array = (rov_msgs__msg__PinPwm__Sequence *)allocator.allocate(sizeof(rov_msgs__msg__PinPwm__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rov_msgs__msg__PinPwm__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rov_msgs__msg__PinPwm__Sequence__destroy(rov_msgs__msg__PinPwm__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rov_msgs__msg__PinPwm__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rov_msgs__msg__PinPwm__Sequence__are_equal(const rov_msgs__msg__PinPwm__Sequence * lhs, const rov_msgs__msg__PinPwm__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rov_msgs__msg__PinPwm__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rov_msgs__msg__PinPwm__Sequence__copy(
  const rov_msgs__msg__PinPwm__Sequence * input,
  rov_msgs__msg__PinPwm__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rov_msgs__msg__PinPwm);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rov_msgs__msg__PinPwm * data =
      (rov_msgs__msg__PinPwm *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rov_msgs__msg__PinPwm__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rov_msgs__msg__PinPwm__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rov_msgs__msg__PinPwm__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
