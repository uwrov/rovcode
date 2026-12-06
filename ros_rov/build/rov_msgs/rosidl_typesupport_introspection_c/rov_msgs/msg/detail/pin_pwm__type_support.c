// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rov_msgs/msg/detail/pin_pwm__rosidl_typesupport_introspection_c.h"
#include "rov_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rov_msgs/msg/detail/pin_pwm__functions.h"
#include "rov_msgs/msg/detail/pin_pwm__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rov_msgs__msg__PinPwm__init(message_memory);
}

void rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_fini_function(void * message_memory)
{
  rov_msgs__msg__PinPwm__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_member_array[2] = {
  {
    "number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rov_msgs__msg__PinPwm, number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rov_msgs__msg__PinPwm, value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_members = {
  "rov_msgs__msg",  // message namespace
  "PinPwm",  // message name
  2,  // number of fields
  sizeof(rov_msgs__msg__PinPwm),
  rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_member_array,  // message members
  rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_init_function,  // function to initialize message memory (memory has to be allocated)
  rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_type_support_handle = {
  0,
  &rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rov_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rov_msgs, msg, PinPwm)() {
  if (!rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_type_support_handle.typesupport_identifier) {
    rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rov_msgs__msg__PinPwm__rosidl_typesupport_introspection_c__PinPwm_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
