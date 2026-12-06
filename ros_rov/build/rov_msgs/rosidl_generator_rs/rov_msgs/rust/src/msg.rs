#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to rov_msgs__msg__PinPwm

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PinPwm::default())
  }
}

impl rosidl_runtime_rs::Message for PinPwm {
  type RmwMsg = super::msg::rmw::PinPwm;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        number: msg.number,
        value: msg.value,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      number: msg.number,
      value: msg.value,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      number: msg.number,
      value: msg.value,
    }
  }
}


// Corresponds to rov_msgs__msg__PinPwms

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PinPwms {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pins: Vec<super::msg::PinPwm>,

}



impl Default for PinPwms {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PinPwms::default())
  }
}

impl rosidl_runtime_rs::Message for PinPwms {
  type RmwMsg = super::msg::rmw::PinPwms;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        pins: msg.pins
          .into_iter()
          .map(|elem| super::msg::PinPwm::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        pins: msg.pins
          .iter()
          .map(|elem| super::msg::PinPwm::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      pins: msg.pins
          .into_iter()
          .map(super::msg::PinPwm::from_rmw_message)
          .collect(),
    }
  }
}


