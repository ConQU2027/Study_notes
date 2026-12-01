// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from lr_interfaces:action/MoveToPoint.idl
// generated code does not contain a copyright notice

#ifndef LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_HPP_
#define LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'target_position'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Goal __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Goal __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_Goal_
{
  using Type = MoveToPoint_Goal_<ContainerAllocator>;

  explicit MoveToPoint_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : target_position(_init)
  {
    (void)_init;
  }

  explicit MoveToPoint_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : target_position(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _target_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _target_position_type target_position;

  // setters for named parameter idiom
  Type & set__target_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->target_position = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Goal
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Goal
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_Goal_ & other) const
  {
    if (this->target_position != other.target_position) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_Goal_

// alias to use template instance with default allocator
using MoveToPoint_Goal =
  lr_interfaces::action::MoveToPoint_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'final_position'
// already included above
// #include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Result __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Result __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_Result_
{
  using Type = MoveToPoint_Result_<ContainerAllocator>;

  explicit MoveToPoint_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : final_position(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->total_time_sec = 0.0;
    }
  }

  explicit MoveToPoint_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : final_position(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->total_time_sec = 0.0;
    }
  }

  // field types and members
  using _final_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _final_position_type final_position;
  using _total_time_sec_type =
    double;
  _total_time_sec_type total_time_sec;

  // setters for named parameter idiom
  Type & set__final_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->final_position = _arg;
    return *this;
  }
  Type & set__total_time_sec(
    const double & _arg)
  {
    this->total_time_sec = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Result
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Result
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_Result_ & other) const
  {
    if (this->final_position != other.final_position) {
      return false;
    }
    if (this->total_time_sec != other.total_time_sec) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_Result_

// alias to use template instance with default allocator
using MoveToPoint_Result =
  lr_interfaces::action::MoveToPoint_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'current_position'
// already included above
// #include "geometry_msgs/msg/detail/point__struct.hpp"
// Member 'current_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_Feedback __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_Feedback_
{
  using Type = MoveToPoint_Feedback_<ContainerAllocator>;

  explicit MoveToPoint_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_position(_init),
    current_velocity(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->distance_to_target = 0.0;
    }
  }

  explicit MoveToPoint_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_position(_alloc, _init),
    current_velocity(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->distance_to_target = 0.0;
    }
  }

  // field types and members
  using _current_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _current_position_type current_position;
  using _current_velocity_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _current_velocity_type current_velocity;
  using _distance_to_target_type =
    double;
  _distance_to_target_type distance_to_target;

  // setters for named parameter idiom
  Type & set__current_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->current_position = _arg;
    return *this;
  }
  Type & set__current_velocity(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->current_velocity = _arg;
    return *this;
  }
  Type & set__distance_to_target(
    const double & _arg)
  {
    this->distance_to_target = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Feedback
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_Feedback
    std::shared_ptr<lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_Feedback_ & other) const
  {
    if (this->current_position != other.current_position) {
      return false;
    }
    if (this->current_velocity != other.current_velocity) {
      return false;
    }
    if (this->distance_to_target != other.distance_to_target) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_Feedback_

// alias to use template instance with default allocator
using MoveToPoint_Feedback =
  lr_interfaces::action::MoveToPoint_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "lr_interfaces/action/detail/move_to_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Request __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_SendGoal_Request_
{
  using Type = MoveToPoint_SendGoal_Request_<ContainerAllocator>;

  explicit MoveToPoint_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit MoveToPoint_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const lr_interfaces::action::MoveToPoint_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Request
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Request
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_SendGoal_Request_

// alias to use template instance with default allocator
using MoveToPoint_SendGoal_Request =
  lr_interfaces::action::MoveToPoint_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Response __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_SendGoal_Response_
{
  using Type = MoveToPoint_SendGoal_Response_<ContainerAllocator>;

  explicit MoveToPoint_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit MoveToPoint_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Response
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_SendGoal_Response
    std::shared_ptr<lr_interfaces::action::MoveToPoint_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_SendGoal_Response_

// alias to use template instance with default allocator
using MoveToPoint_SendGoal_Response =
  lr_interfaces::action::MoveToPoint_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces

namespace lr_interfaces
{

namespace action
{

struct MoveToPoint_SendGoal
{
  using Request = lr_interfaces::action::MoveToPoint_SendGoal_Request;
  using Response = lr_interfaces::action::MoveToPoint_SendGoal_Response;
};

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Request __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_GetResult_Request_
{
  using Type = MoveToPoint_GetResult_Request_<ContainerAllocator>;

  explicit MoveToPoint_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit MoveToPoint_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Request
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Request
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_GetResult_Request_

// alias to use template instance with default allocator
using MoveToPoint_GetResult_Request =
  lr_interfaces::action::MoveToPoint_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Response __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_GetResult_Response_
{
  using Type = MoveToPoint_GetResult_Response_<ContainerAllocator>;

  explicit MoveToPoint_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit MoveToPoint_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const lr_interfaces::action::MoveToPoint_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Response
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_GetResult_Response
    std::shared_ptr<lr_interfaces::action::MoveToPoint_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_GetResult_Response_

// alias to use template instance with default allocator
using MoveToPoint_GetResult_Response =
  lr_interfaces::action::MoveToPoint_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces

namespace lr_interfaces
{

namespace action
{

struct MoveToPoint_GetResult
{
  using Request = lr_interfaces::action::MoveToPoint_GetResult_Request;
  using Response = lr_interfaces::action::MoveToPoint_GetResult_Response;
};

}  // namespace action

}  // namespace lr_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__lr_interfaces__action__MoveToPoint_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__lr_interfaces__action__MoveToPoint_FeedbackMessage __declspec(deprecated)
#endif

namespace lr_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveToPoint_FeedbackMessage_
{
  using Type = MoveToPoint_FeedbackMessage_<ContainerAllocator>;

  explicit MoveToPoint_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit MoveToPoint_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const lr_interfaces::action::MoveToPoint_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_FeedbackMessage
    std::shared_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__lr_interfaces__action__MoveToPoint_FeedbackMessage
    std::shared_ptr<lr_interfaces::action::MoveToPoint_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveToPoint_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveToPoint_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveToPoint_FeedbackMessage_

// alias to use template instance with default allocator
using MoveToPoint_FeedbackMessage =
  lr_interfaces::action::MoveToPoint_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace lr_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace lr_interfaces
{

namespace action
{

struct MoveToPoint
{
  /// The goal message defined in the action definition.
  using Goal = lr_interfaces::action::MoveToPoint_Goal;
  /// The result message defined in the action definition.
  using Result = lr_interfaces::action::MoveToPoint_Result;
  /// The feedback message defined in the action definition.
  using Feedback = lr_interfaces::action::MoveToPoint_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = lr_interfaces::action::MoveToPoint_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = lr_interfaces::action::MoveToPoint_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = lr_interfaces::action::MoveToPoint_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct MoveToPoint MoveToPoint;

}  // namespace action

}  // namespace lr_interfaces

#endif  // LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_HPP_
