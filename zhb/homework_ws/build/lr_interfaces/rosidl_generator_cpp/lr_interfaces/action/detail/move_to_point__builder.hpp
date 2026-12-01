// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from lr_interfaces:action/MoveToPoint.idl
// generated code does not contain a copyright notice

#ifndef LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__BUILDER_HPP_
#define LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "lr_interfaces/action/detail/move_to_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_Goal_target_position
{
public:
  Init_MoveToPoint_Goal_target_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::lr_interfaces::action::MoveToPoint_Goal target_position(::lr_interfaces::action::MoveToPoint_Goal::_target_position_type arg)
  {
    msg_.target_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_Goal>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_Goal_target_position();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_Result_total_time_sec
{
public:
  explicit Init_MoveToPoint_Result_total_time_sec(::lr_interfaces::action::MoveToPoint_Result & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_Result total_time_sec(::lr_interfaces::action::MoveToPoint_Result::_total_time_sec_type arg)
  {
    msg_.total_time_sec = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Result msg_;
};

class Init_MoveToPoint_Result_final_position
{
public:
  Init_MoveToPoint_Result_final_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_Result_total_time_sec final_position(::lr_interfaces::action::MoveToPoint_Result::_final_position_type arg)
  {
    msg_.final_position = std::move(arg);
    return Init_MoveToPoint_Result_total_time_sec(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_Result>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_Result_final_position();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_Feedback_distance_to_target
{
public:
  explicit Init_MoveToPoint_Feedback_distance_to_target(::lr_interfaces::action::MoveToPoint_Feedback & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_Feedback distance_to_target(::lr_interfaces::action::MoveToPoint_Feedback::_distance_to_target_type arg)
  {
    msg_.distance_to_target = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Feedback msg_;
};

class Init_MoveToPoint_Feedback_current_velocity
{
public:
  explicit Init_MoveToPoint_Feedback_current_velocity(::lr_interfaces::action::MoveToPoint_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveToPoint_Feedback_distance_to_target current_velocity(::lr_interfaces::action::MoveToPoint_Feedback::_current_velocity_type arg)
  {
    msg_.current_velocity = std::move(arg);
    return Init_MoveToPoint_Feedback_distance_to_target(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Feedback msg_;
};

class Init_MoveToPoint_Feedback_current_position
{
public:
  Init_MoveToPoint_Feedback_current_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_Feedback_current_velocity current_position(::lr_interfaces::action::MoveToPoint_Feedback::_current_position_type arg)
  {
    msg_.current_position = std::move(arg);
    return Init_MoveToPoint_Feedback_current_velocity(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_Feedback>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_Feedback_current_position();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_SendGoal_Request_goal
{
public:
  explicit Init_MoveToPoint_SendGoal_Request_goal(::lr_interfaces::action::MoveToPoint_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_SendGoal_Request goal(::lr_interfaces::action::MoveToPoint_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_SendGoal_Request msg_;
};

class Init_MoveToPoint_SendGoal_Request_goal_id
{
public:
  Init_MoveToPoint_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_SendGoal_Request_goal goal_id(::lr_interfaces::action::MoveToPoint_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToPoint_SendGoal_Request_goal(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_SendGoal_Request>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_SendGoal_Request_goal_id();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_SendGoal_Response_stamp
{
public:
  explicit Init_MoveToPoint_SendGoal_Response_stamp(::lr_interfaces::action::MoveToPoint_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_SendGoal_Response stamp(::lr_interfaces::action::MoveToPoint_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_SendGoal_Response msg_;
};

class Init_MoveToPoint_SendGoal_Response_accepted
{
public:
  Init_MoveToPoint_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_SendGoal_Response_stamp accepted(::lr_interfaces::action::MoveToPoint_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveToPoint_SendGoal_Response_stamp(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_SendGoal_Response>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_SendGoal_Response_accepted();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_GetResult_Request_goal_id
{
public:
  Init_MoveToPoint_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::lr_interfaces::action::MoveToPoint_GetResult_Request goal_id(::lr_interfaces::action::MoveToPoint_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_GetResult_Request>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_GetResult_Request_goal_id();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_GetResult_Response_result
{
public:
  explicit Init_MoveToPoint_GetResult_Response_result(::lr_interfaces::action::MoveToPoint_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_GetResult_Response result(::lr_interfaces::action::MoveToPoint_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_GetResult_Response msg_;
};

class Init_MoveToPoint_GetResult_Response_status
{
public:
  Init_MoveToPoint_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_GetResult_Response_result status(::lr_interfaces::action::MoveToPoint_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveToPoint_GetResult_Response_result(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_GetResult_Response>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_GetResult_Response_status();
}

}  // namespace lr_interfaces


namespace lr_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToPoint_FeedbackMessage_feedback
{
public:
  explicit Init_MoveToPoint_FeedbackMessage_feedback(::lr_interfaces::action::MoveToPoint_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::lr_interfaces::action::MoveToPoint_FeedbackMessage feedback(::lr_interfaces::action::MoveToPoint_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_FeedbackMessage msg_;
};

class Init_MoveToPoint_FeedbackMessage_goal_id
{
public:
  Init_MoveToPoint_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToPoint_FeedbackMessage_feedback goal_id(::lr_interfaces::action::MoveToPoint_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToPoint_FeedbackMessage_feedback(msg_);
  }

private:
  ::lr_interfaces::action::MoveToPoint_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::lr_interfaces::action::MoveToPoint_FeedbackMessage>()
{
  return lr_interfaces::action::builder::Init_MoveToPoint_FeedbackMessage_goal_id();
}

}  // namespace lr_interfaces

#endif  // LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__BUILDER_HPP_
