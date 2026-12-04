// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from chapt4_interfaces:action/Move.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "chapt4_interfaces/action/move.hpp"


#ifndef CHAPT4_INTERFACES__ACTION__DETAIL__MOVE__BUILDER_HPP_
#define CHAPT4_INTERFACES__ACTION__DETAIL__MOVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "chapt4_interfaces/action/detail/move__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_Goal_y
{
public:
  explicit Init_Move_Goal_y(::chapt4_interfaces::action::Move_Goal & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_Goal y(::chapt4_interfaces::action::Move_Goal::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Goal msg_;
};

class Init_Move_Goal_x
{
public:
  explicit Init_Move_Goal_x(::chapt4_interfaces::action::Move_Goal & msg)
  : msg_(msg)
  {}
  Init_Move_Goal_y x(::chapt4_interfaces::action::Move_Goal::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Move_Goal_y(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Goal msg_;
};

class Init_Move_Goal_enable
{
public:
  Init_Move_Goal_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Goal_x enable(::chapt4_interfaces::action::Move_Goal::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_Move_Goal_x(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_Goal>()
{
  return chapt4_interfaces::action::builder::Init_Move_Goal_enable();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_Result_y
{
public:
  explicit Init_Move_Result_y(::chapt4_interfaces::action::Move_Result & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_Result y(::chapt4_interfaces::action::Move_Result::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Result msg_;
};

class Init_Move_Result_x
{
public:
  explicit Init_Move_Result_x(::chapt4_interfaces::action::Move_Result & msg)
  : msg_(msg)
  {}
  Init_Move_Result_y x(::chapt4_interfaces::action::Move_Result::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Move_Result_y(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Result msg_;
};

class Init_Move_Result_finish
{
public:
  Init_Move_Result_finish()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Result_x finish(::chapt4_interfaces::action::Move_Result::_finish_type arg)
  {
    msg_.finish = std::move(arg);
    return Init_Move_Result_x(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_Result>()
{
  return chapt4_interfaces::action::builder::Init_Move_Result_finish();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_Feedback_y
{
public:
  explicit Init_Move_Feedback_y(::chapt4_interfaces::action::Move_Feedback & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_Feedback y(::chapt4_interfaces::action::Move_Feedback::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Feedback msg_;
};

class Init_Move_Feedback_x
{
public:
  Init_Move_Feedback_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_Feedback_y x(::chapt4_interfaces::action::Move_Feedback::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Move_Feedback_y(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_Feedback>()
{
  return chapt4_interfaces::action::builder::Init_Move_Feedback_x();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_SendGoal_Request_goal
{
public:
  explicit Init_Move_SendGoal_Request_goal(::chapt4_interfaces::action::Move_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_SendGoal_Request goal(::chapt4_interfaces::action::Move_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Request msg_;
};

class Init_Move_SendGoal_Request_goal_id
{
public:
  Init_Move_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_SendGoal_Request_goal goal_id(::chapt4_interfaces::action::Move_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Move_SendGoal_Request_goal(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_SendGoal_Request>()
{
  return chapt4_interfaces::action::builder::Init_Move_SendGoal_Request_goal_id();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_SendGoal_Response_stamp
{
public:
  explicit Init_Move_SendGoal_Response_stamp(::chapt4_interfaces::action::Move_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_SendGoal_Response stamp(::chapt4_interfaces::action::Move_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Response msg_;
};

class Init_Move_SendGoal_Response_accepted
{
public:
  Init_Move_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_SendGoal_Response_stamp accepted(::chapt4_interfaces::action::Move_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Move_SendGoal_Response_stamp(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_SendGoal_Response>()
{
  return chapt4_interfaces::action::builder::Init_Move_SendGoal_Response_accepted();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_SendGoal_Event_response
{
public:
  explicit Init_Move_SendGoal_Event_response(::chapt4_interfaces::action::Move_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_SendGoal_Event response(::chapt4_interfaces::action::Move_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Event msg_;
};

class Init_Move_SendGoal_Event_request
{
public:
  explicit Init_Move_SendGoal_Event_request(::chapt4_interfaces::action::Move_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Move_SendGoal_Event_response request(::chapt4_interfaces::action::Move_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Move_SendGoal_Event_response(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Event msg_;
};

class Init_Move_SendGoal_Event_info
{
public:
  Init_Move_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_SendGoal_Event_request info(::chapt4_interfaces::action::Move_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Move_SendGoal_Event_request(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_SendGoal_Event>()
{
  return chapt4_interfaces::action::builder::Init_Move_SendGoal_Event_info();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_GetResult_Request_goal_id
{
public:
  Init_Move_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::chapt4_interfaces::action::Move_GetResult_Request goal_id(::chapt4_interfaces::action::Move_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_GetResult_Request>()
{
  return chapt4_interfaces::action::builder::Init_Move_GetResult_Request_goal_id();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_GetResult_Response_result
{
public:
  explicit Init_Move_GetResult_Response_result(::chapt4_interfaces::action::Move_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_GetResult_Response result(::chapt4_interfaces::action::Move_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Response msg_;
};

class Init_Move_GetResult_Response_status
{
public:
  Init_Move_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_GetResult_Response_result status(::chapt4_interfaces::action::Move_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Move_GetResult_Response_result(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_GetResult_Response>()
{
  return chapt4_interfaces::action::builder::Init_Move_GetResult_Response_status();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_GetResult_Event_response
{
public:
  explicit Init_Move_GetResult_Event_response(::chapt4_interfaces::action::Move_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_GetResult_Event response(::chapt4_interfaces::action::Move_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Event msg_;
};

class Init_Move_GetResult_Event_request
{
public:
  explicit Init_Move_GetResult_Event_request(::chapt4_interfaces::action::Move_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Move_GetResult_Event_response request(::chapt4_interfaces::action::Move_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Move_GetResult_Event_response(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Event msg_;
};

class Init_Move_GetResult_Event_info
{
public:
  Init_Move_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_GetResult_Event_request info(::chapt4_interfaces::action::Move_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Move_GetResult_Event_request(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_GetResult_Event>()
{
  return chapt4_interfaces::action::builder::Init_Move_GetResult_Event_info();
}

}  // namespace chapt4_interfaces


namespace chapt4_interfaces
{

namespace action
{

namespace builder
{

class Init_Move_FeedbackMessage_feedback
{
public:
  explicit Init_Move_FeedbackMessage_feedback(::chapt4_interfaces::action::Move_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::chapt4_interfaces::action::Move_FeedbackMessage feedback(::chapt4_interfaces::action::Move_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_FeedbackMessage msg_;
};

class Init_Move_FeedbackMessage_goal_id
{
public:
  Init_Move_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Move_FeedbackMessage_feedback goal_id(::chapt4_interfaces::action::Move_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Move_FeedbackMessage_feedback(msg_);
  }

private:
  ::chapt4_interfaces::action::Move_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::chapt4_interfaces::action::Move_FeedbackMessage>()
{
  return chapt4_interfaces::action::builder::Init_Move_FeedbackMessage_goal_id();
}

}  // namespace chapt4_interfaces

#endif  // CHAPT4_INTERFACES__ACTION__DETAIL__MOVE__BUILDER_HPP_
