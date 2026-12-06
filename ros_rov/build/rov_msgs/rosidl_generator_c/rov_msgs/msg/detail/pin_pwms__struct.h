// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_H_
#define ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'pins'
#include "rov_msgs/msg/detail/pin_pwm__struct.h"

/// Struct defined in msg/PinPwms in the package rov_msgs.
typedef struct rov_msgs__msg__PinPwms
{
  std_msgs__msg__Header header;
  rov_msgs__msg__PinPwm__Sequence pins;
} rov_msgs__msg__PinPwms;

// Struct for a sequence of rov_msgs__msg__PinPwms.
typedef struct rov_msgs__msg__PinPwms__Sequence
{
  rov_msgs__msg__PinPwms * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rov_msgs__msg__PinPwms__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_H_
