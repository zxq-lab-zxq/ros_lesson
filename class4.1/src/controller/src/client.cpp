#include <chrono>
#include <cstdlib>
#include <ctime>

#include <rclcpp/rclcpp.hpp>
//#include "chapt4_interfaces/srv/patrol.hpp"
#include "chapt4_interfaces/action/move.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

#include "rcl_interfaces/msg/parameter.hpp"
#include "rcl_interfaces/msg/parameter_type.hpp"
#include "rcl_interfaces/msg/parameter_value.hpp"
#include "rcl_interfaces/srv/set_parameters.hpp"

using namespace std::chrono_literals;
//using Patrol = chapt4_interfaces::srv::Patrol;
using Move = chapt4_interfaces::action::Move;
using MoveGoalHandle = rclcpp_action::ClientGoalHandle<Move>;

using SetParam = rcl_interfaces::srv::SetParameters;

class PatrolClient : public rclcpp::Node
{
public:
    explicit PatrolClient() : Node("patrol_client")
    {
        move_client_ = rclcpp_action::create_client<Move>(this, "move");
        //timer_ = this->create_wall_timer(10s, std::bind(&PatrolClient::send_request, this));
        srand(time(0)); // 初始化随机数种子
        std::thread([this]() {
            std::this_thread::sleep_for(std::chrono::seconds(1)); // 等待 1 秒后发送第一个请求
            send_patrol_goal();
        }).detach();
    }

    // void send_request()
    // {
    //     while(!patrol_client_->wait_for_service(1s)) {
    //         if (!rclcpp::ok()) {
    //             RCLCPP_ERROR(this->get_logger(), "Interrupted while waiting for the service. Exiting.");
    //             return;
    //         }
    //         RCLCPP_INFO(this->get_logger(), "Service not available, waiting again...");
    //     }

    //     //构造请求对象
    //     auto request = std::make_shared<Move::Request>();
    //     request->target_x = rand() % 15; // 随机生成目标点 x 坐标
    //     request->target_y = rand() % 15; // 随机生成目标点 y 坐标
    //     RCLCPP_INFO(this->get_logger(), "Sending patrol request: (%.2f, %.2f)", request->target_x, request->target_y);

    //     //异步发送请求
    //     patrol_client_->async_send_request(
    //         request,
    //         [&](rclcpp::Client<Patrol>::SharedFuture future) -> void
    //         {
    //             //处理response
    //             auto response = future.get();
    //             if (response->result == Patrol::Response::SUCCESS) {
    //                 RCLCPP_INFO(this->get_logger(), "Patrol command accepted.");
    //             } else {
    //                 RCLCPP_WARN(this->get_logger(), "Patrol command rejected.");
    //             }
    //         }
    //     );
    // }

    std::shared_ptr<SetParam::Response> call_set_parameters(rcl_interfaces::msg::Parameter &parameter)
    {
        auto param_client = this->create_client<SetParam>("/turtle_gotoxy/set_parameters");

        //等待服务上线
        while(!param_client->wait_for_service(1s)) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Interrupted while waiting for the service. Exiting.");
                return nullptr;
            }
            RCLCPP_INFO(this->get_logger(), "Service not available, waiting again...");
        }

        //构造请求对象     
        auto request = std::make_shared<SetParam::Request>();
        request->parameters.push_back(parameter);

        //异步发送请求
        auto future = param_client->async_send_request(request);
        if (rclcpp::spin_until_future_complete(this->get_node_base_interface(), future) == rclcpp::FutureReturnCode::SUCCESS) {
            return future.get();
        } else {
            RCLCPP_ERROR(this->get_logger(), "Failed to call set_parameters service");
            return nullptr;
        }
    }

    void update_server_parameter(const std::string &name, double value)
    {
        rcl_interfaces::msg::Parameter param;
        param.name = name;
        auto param_value = rcl_interfaces::msg::ParameterValue();
        param_value.type = rcl_interfaces::msg::ParameterType::PARAMETER_DOUBLE;
        param_value.double_value = value;
        param.value = param_value;

        auto response = call_set_parameters(param);
        if(response == nullptr) {
            RCLCPP_ERROR(this->get_logger(), "Failed to update parameters");
        } 
        else
        {
            for(auto result : response->results) {
                if(!result.successful) {
                    RCLCPP_ERROR(this->get_logger(), "Failed to update parameter '%s': %s", name.c_str(), result.reason.c_str());
                } else {
                    RCLCPP_INFO(this->get_logger(), "Parameter '%s' updated successfully as %.2lf", name.c_str(), value);
                }
            }
        }
    }

    //封装完整的action发送流程
    void send_patrol_goal()
    {
        while(!move_client_->wait_for_action_server(1s)) {
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(this->get_logger(), "Interrupted while waiting for the action. Exiting.");
            return;
        }
        RCLCPP_INFO(this->get_logger(), "Action not available, waiting again...");
        }

        auto goal_msg = Move::Goal();
        goal_msg.enable = true;
        goal_msg.x = static_cast<float>(rand() % 15); // 随机生成目标点 x 坐标
        goal_msg.y = static_cast<float>(rand() % 15); // 随机生成目标点 y 坐标
        RCLCPP_INFO(this->get_logger(), "Sending patrol goal: (%.2f, %.2f)", goal_msg.x, goal_msg.y);

        auto send_goal_options = rclcpp_action::Client<Move>::SendGoalOptions();

        //实时反馈回调
        send_goal_options.feedback_callback =
            [this](MoveGoalHandle::SharedPtr, const std::shared_ptr<const Move::Feedback> feedback) 
            {
                //间隔一定时间发送防止刷屏
                RCLCPP_INFO_THROTTLE(this->get_logger(), *this->get_clock(), 500, "[Feedback] Current position: (%.2f, %.2f)", feedback->x, feedback->y);
            };

        //结果回调
        send_goal_options.result_callback =
            [this](const MoveGoalHandle::WrappedResult & result)
            {
                switch (result.code) {
                    case rclcpp_action::ResultCode::SUCCEEDED:
                        RCLCPP_INFO(this->get_logger(), "Goal succeeded! Final position: (%.2f, %.2f)", result.result->x, result.result->y);
                        break;
                    case rclcpp_action::ResultCode::ABORTED:
                        RCLCPP_ERROR(this->get_logger(), "Goal was aborted");       
                        break;
                    case rclcpp_action::ResultCode::CANCELED:
                        RCLCPP_ERROR(this->get_logger(), "Goal was canceled");
                        break;
                    default:
                        RCLCPP_ERROR(this->get_logger(), "Unknown result code");
                        break;  
                }

                std::thread([this]() {
                    RCLCPP_INFO(this->get_logger(), "Waiting for 10 second before sending a new goal...");
                    std::this_thread::sleep_for(std::chrono::seconds(10));
                    send_patrol_goal();
                }).detach();
            };
        
        //异步发送goal
        auto goal_future = move_client_->async_send_goal(goal_msg, send_goal_options);
        
        std::thread([this, goal_future]() {
            while(goal_future.wait_for(10ms) != std::future_status::ready) {
                RCLCPP_INFO(this->get_logger(), "Waiting for goal to be accepted...");
                if(!rclcpp::ok()) {
                    RCLCPP_ERROR(this->get_logger(), "Interrupted while waiting for the goal to be accepted. Exiting.");
                    return;
                }
            }

            auto goal_handle = goal_future.get();

            if(!goal_handle) {
                RCLCPP_ERROR(this->get_logger(), "Goal was rejected by server");
                std::thread([this]() {
                    RCLCPP_INFO(this->get_logger(), "Waiting for 1 second before retrying...");
                    std::this_thread::sleep_for(std::chrono::seconds(1));
                    send_patrol_goal();
                }).detach();
            } else {
                RCLCPP_INFO(this->get_logger(), "Goal accepted by server, waiting for result");
            }
        }).detach();
    }
private:
    //rclcpp::Client<Move>::SharedPtr patrol_client_;
    //rclcpp::TimerBase::SharedPtr timer_;
    rclcpp_action::Client<Move>::SharedPtr move_client_;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<PatrolClient>();
    node->update_server_parameter("speed", 1.0);
    node->update_server_parameter("k_angular", 4.0);
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}