// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_H_
#define ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/PinPwm in the package rov_msgs.
typedef struct rov_msgs__msg__PinPwm
{
  uint8_t number;
  uint16_t value;
} rov_msgs__msg__PinPwm;

// Struct for a sequence of rov_msgs__msg__PinPwm.
typedef struct rov_msgs__msg__PinPwm__Sequence
{
  rov_msgs__msg__PinPwm * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rov_msgs__msg__PinPwm__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_H_
