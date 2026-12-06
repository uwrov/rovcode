// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "rov_msgs/msg/detail/pin_pwms__rosidl_typesupport_introspection_c.h"
#include "rov_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "rov_msgs/msg/detail/pin_pwms__functions.h"
#include "rov_msgs/msg/detail/pin_pwms__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `pins`
#include "rov_msgs/msg/pin_pwm.h"
// Member `pins`
#include "rov_msgs/msg/detail/pin_pwm__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  rov_msgs__msg__PinPwms__init(message_memory);
}

void rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_fini_function(void * message_memory)
{
  rov_msgs__msg__PinPwms__fini(message_memory);
}

size_t rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__size_function__PinPwms__pins(
  const void * untyped_member)
{
  const rov_msgs__msg__PinPwm__Sequence * member =
    (const rov_msgs__msg__PinPwm__Sequence *)(untyped_member);
  return member->size;
}

const void * rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_const_function__PinPwms__pins(
  const void * untyped_member, size_t index)
{
  const rov_msgs__msg__PinPwm__Sequence * member =
    (const rov_msgs__msg__PinPwm__Sequence *)(untyped_member);
  return &member->data[index];
}

void * rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_function__PinPwms__pins(
  void * untyped_member, size_t index)
{
  rov_msgs__msg__PinPwm__Sequence * member =
    (rov_msgs__msg__PinPwm__Sequence *)(untyped_member);
  return &member->data[index];
}

void rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__fetch_function__PinPwms__pins(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rov_msgs__msg__PinPwm * item =
    ((const rov_msgs__msg__PinPwm *)
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_const_function__PinPwms__pins(untyped_member, index));
  rov_msgs__msg__PinPwm * value =
    (rov_msgs__msg__PinPwm *)(untyped_value);
  *value = *item;
}

void rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__assign_function__PinPwms__pins(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rov_msgs__msg__PinPwm * item =
    ((rov_msgs__msg__PinPwm *)
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_function__PinPwms__pins(untyped_member, index));
  const rov_msgs__msg__PinPwm * value =
    (const rov_msgs__msg__PinPwm *)(untyped_value);
  *item = *value;
}

bool rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__resize_function__PinPwms__pins(
  void * untyped_member, size_t size)
{
  rov_msgs__msg__PinPwm__Sequence * member =
    (rov_msgs__msg__PinPwm__Sequence *)(untyped_member);
  rov_msgs__msg__PinPwm__Sequence__fini(member);
  return rov_msgs__msg__PinPwm__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_member_array[2] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rov_msgs__msg__PinPwms, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pins",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(rov_msgs__msg__PinPwms, pins),  // bytes offset in struct
    NULL,  // default value
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__size_function__PinPwms__pins,  // size() function pointer
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_const_function__PinPwms__pins,  // get_const(index) function pointer
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__get_function__PinPwms__pins,  // get(index) function pointer
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__fetch_function__PinPwms__pins,  // fetch(index, &value) function pointer
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__assign_function__PinPwms__pins,  // assign(index, value) function pointer
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__resize_function__PinPwms__pins  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_members = {
  "rov_msgs__msg",  // message namespace
  "PinPwms",  // message name
  2,  // number of fields
  sizeof(rov_msgs__msg__PinPwms),
  rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_member_array,  // message members
  rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_init_function,  // function to initialize message memory (memory has to be allocated)
  rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_type_support_handle = {
  0,
  &rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_rov_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rov_msgs, msg, PinPwms)() {
  rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, rov_msgs, msg, PinPwm)();
  if (!rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_type_support_handle.typesupport_identifier) {
    rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &rov_msgs__msg__PinPwms__rosidl_typesupport_introspection_c__PinPwms_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
