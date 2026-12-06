#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "rov_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rov_msgs__msg__PinPwm() -> *const std::ffi::c_void;
}

#[link(name = "rov_msgs__rosidl_generator_c")]
extern "C" {
    fn rov_msgs__msg__PinPwm__init(msg: *mut PinPwm) -> bool;
    fn rov_msgs__msg__PinPwm__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PinPwm>, size: usize) -> bool;
    fn rov_msgs__msg__PinPwm__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PinPwm>);
    fn rov_msgs__msg__PinPwm__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PinPwm>, out_seq: *mut rosidl_runtime_rs::Sequence<PinPwm>) -> bool;
}

// Corresponds to rov_msgs__msg__PinPwm
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PinPwm {

    // This member is not documented.
    #[allow(missing_docs)]
    pub number: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub value: u16,

}



impl Default for PinPwm {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rov_msgs__msg__PinPwm__init(&mut msg as *mut _) {
        panic!("Call to rov_msgs__msg__PinPwm__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PinPwm {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwm__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwm__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwm__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PinPwm {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PinPwm where Self: Sized {
  const TYPE_NAME: &'static str = "rov_msgs/msg/PinPwm";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rov_msgs__msg__PinPwm() }
  }
}


#[link(name = "rov_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rov_msgs__msg__PinPwms() -> *const std::ffi::c_void;
}

#[link(name = "rov_msgs__rosidl_generator_c")]
extern "C" {
    fn rov_msgs__msg__PinPwms__init(msg: *mut PinPwms) -> bool;
    fn rov_msgs__msg__PinPwms__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PinPwms>, size: usize) -> bool;
    fn rov_msgs__msg__PinPwms__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PinPwms>);
    fn rov_msgs__msg__PinPwms__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PinPwms>, out_seq: *mut rosidl_runtime_rs::Sequence<PinPwms>) -> bool;
}

// Corresponds to rov_msgs__msg__PinPwms
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PinPwms {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pins: rosidl_runtime_rs::Sequence<super::super::msg::rmw::PinPwm>,

}



impl Default for PinPwms {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rov_msgs__msg__PinPwms__init(&mut msg as *mut _) {
        panic!("Call to rov_msgs__msg__PinPwms__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PinPwms {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwms__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwms__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rov_msgs__msg__PinPwms__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PinPwms {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PinPwms where Self: Sized {
  const TYPE_NAME: &'static str = "rov_msgs/msg/PinPwms";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rov_msgs__msg__PinPwms() }
  }
}


