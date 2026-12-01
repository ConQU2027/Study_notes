
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Goal() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_Goal__init(msg: *mut MoveToPoint_Goal) -> bool;
    fn lr_interfaces__action__MoveToPoint_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Goal>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Goal>);
    fn lr_interfaces__action__MoveToPoint_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Goal>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_Goal {
    /// 目标位置 (x, y)
    pub target_position: geometry_msgs::msg::rmw::Point,

}



impl Default for MoveToPoint_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_Goal__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Goal() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Result() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_Result__init(msg: *mut MoveToPoint_Result) -> bool;
    fn lr_interfaces__action__MoveToPoint_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Result>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Result>);
    fn lr_interfaces__action__MoveToPoint_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Result>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_Result {
    /// 最终停止的位置
    pub final_position: geometry_msgs::msg::rmw::Point,

    /// 任务总耗时 (用时间代替天数更通用)
    pub total_time_sec: f64,

}



impl Default for MoveToPoint_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_Result__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_Result where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Result() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_Feedback__init(msg: *mut MoveToPoint_Feedback) -> bool;
    fn lr_interfaces__action__MoveToPoint_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Feedback>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Feedback>);
    fn lr_interfaces__action__MoveToPoint_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_Feedback>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_Feedback {
    /// 实时位置 (x, y)
    pub current_position: geometry_msgs::msg::rmw::Point,

    /// 实时速度向量 (vx, vy)
    pub current_velocity: geometry_msgs::msg::rmw::Vector3,

    /// 距离目标点的剩余距离
    pub distance_to_target: f64,

}



impl Default for MoveToPoint_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_Feedback__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_Feedback() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_FeedbackMessage__init(msg: *mut MoveToPoint_FeedbackMessage) -> bool;
    fn lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_FeedbackMessage>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_FeedbackMessage>);
    fn lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_FeedbackMessage>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::MoveToPoint_Feedback,

}



impl Default for MoveToPoint_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_FeedbackMessage() }
  }
}




#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_SendGoal_Request__init(msg: *mut MoveToPoint_SendGoal_Request) -> bool;
    fn lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Request>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Request>);
    fn lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Request>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::MoveToPoint_Goal,

}



impl Default for MoveToPoint_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal_Request() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_SendGoal_Response__init(msg: *mut MoveToPoint_SendGoal_Response) -> bool;
    fn lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Response>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Response>);
    fn lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_SendGoal_Response>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for MoveToPoint_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal_Response() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_GetResult_Request__init(msg: *mut MoveToPoint_GetResult_Request) -> bool;
    fn lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Request>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Request>);
    fn lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Request>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for MoveToPoint_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult_Request() }
  }
}


#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "lr_interfaces__rosidl_generator_c")]
extern "C" {
    fn lr_interfaces__action__MoveToPoint_GetResult_Response__init(msg: *mut MoveToPoint_GetResult_Response) -> bool;
    fn lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Response>, size: usize) -> bool;
    fn lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Response>);
    fn lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToPoint_GetResult_Response>) -> bool;
}

// Corresponds to lr_interfaces__action__MoveToPoint_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToPoint_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::MoveToPoint_Result,

}



impl Default for MoveToPoint_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !lr_interfaces__action__MoveToPoint_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to lr_interfaces__action__MoveToPoint_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToPoint_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToPoint_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToPoint_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "lr_interfaces/action/MoveToPoint_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult_Response() }
  }
}






#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to lr_interfaces__action__MoveToPoint_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveToPoint_SendGoal;

impl rosidl_runtime_rs::Service for MoveToPoint_SendGoal {
    type Request = MoveToPoint_SendGoal_Request;
    type Response = MoveToPoint_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__lr_interfaces__action__MoveToPoint_SendGoal() }
    }
}




#[link(name = "lr_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to lr_interfaces__action__MoveToPoint_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveToPoint_GetResult;

impl rosidl_runtime_rs::Service for MoveToPoint_GetResult {
    type Request = MoveToPoint_GetResult_Request;
    type Response = MoveToPoint_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__lr_interfaces__action__MoveToPoint_GetResult() }
    }
}


