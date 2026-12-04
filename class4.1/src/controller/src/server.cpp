//服务端负责接收控制命令，并使海龟移动到指定位置
//客户端负责定时发送巡逻任务
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "turtlesim/msg/pose.hpp"
//#include "chapt4_interfaces/srv/patrol.hpp"
#include "chapt4_interfaces/action/move.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

#include <chrono>
#include <cmath>
#include <vector>                                                                                                                                   

using namespace std::chrono_literals;

//using Patrol = chapt4_interfaces::srv::Patrol;
using Move = chapt4_interfaces::action::Move;
using MoveGoalHandle = rclcpp_action::ServerGoalHandle<Move>;

// 将角度归一化到 [-PI, PI]
static double normalize_angle(double angle) {
    while (angle > M_PI) angle -= 2.0 * M_PI;
    while (angle < -M_PI) angle += 2.0 * M_PI;
    return angle;
}

// ============================================================
// Stanley 追踪器
// 输入：目标点 (target_x, target_y) 与乌龟当前位姿 (x, y, theta)
// 输出：{linear, angular}，即当前应设置的线速度与角速度
// ============================================================
class StanleyController {
public:
    // 构造函数：可自定义目标速度、角速度增益和最大角速度
    StanleyController(double speed = 1.0,
                      double k_angular = 2.0,
                      double max_angular = 3.0)
        : speed_(speed),
          k_angular_(k_angular),
          max_angular_(max_angular) {}

    // 核心接口：根据目标点和当前位姿计算控制量
    // 返回值：std::vector<double>{linear, angular}
    std::vector<double> compute_cmd(double target_x, double target_y,
                                    double x, double y,
                                    double theta) const {
        // ---- 1. 计算指向目标点的期望航向 ----
        double dx = target_x - x;
        double dy = target_y - y;
        double theta_desired = std::atan2(dy, dx);

        // ---- 2. 航向误差 ----
        double theta_error = normalize_angle(theta_desired - theta);

        // ---- 3. 角速度：P 控制并限幅 ----
        double angular = k_angular_ * theta_error;
        if (angular > max_angular_) angular = max_angular_;
        if (angular < -max_angular_) angular = -max_angular_;

        // ---- 4. 线速度：航向偏差大时减速，保证转向平稳 ----
        // 当 theta_error 为 0 时以全速前进，接近 90° 时降到 0.2 * speed_
        double linear = speed_ * std::max(0.2, std::cos(theta_error));

        return {linear, angular};
    }

    void set_speed(double speed) { speed_ = speed; }
    void set_k_angular(double k_angular) { k_angular_ = k_angular; }
    void set_max_angular(double max_angular) { max_angular_ = max_angular; }

private:
    double speed_;        // 目标线速度
    double k_angular_;    // 角速度 P 增益
    double max_angular_;  // 角速度上限
};

class TurtleGoToNode : public rclcpp::Node
{
public:
    //节点启动时，默认走向{1.0, 1.0}，done设为true
    explicit TurtleGoToNode(const std::string & node_name) : Node(node_name)
    {

        target_x_ = 1.0; // 目标点 x 坐标
        target_y_ = 1.0; // 目标点 y 坐标
        x_ = y_ = theta_ = -1.0;

        speed_ = this->declare_parameter<double>("speed", 1.0);
        k_angular_ = this->declare_parameter<double>("k_angular", 2.0);
        max_angular_ = this->declare_parameter<double>("max_angular", 3.0);
        controller_ = std::make_shared<StanleyController>(speed_, k_angular_, max_angular_);

        RCLCPP_INFO(this->get_logger(), "target_node: (%.2f, %.2f)", target_x_, target_y_);

        cmd_publisher_ = this->create_publisher<geometry_msgs::msg::Twist>("turtle1/cmd_vel", 10);
        pose_subscription_ = this->create_subscription<turtlesim::msg::Pose>("turtle1/pose", 10, 
            std::bind(&TurtleGoToNode::pose_callback, this, std::placeholders::_1));
        move_server_ = rclcpp_action::create_server<Move>(
            this, 
            "move",
            [this](const rclcpp_action::GoalUUID &, std::shared_ptr<const Move::Goal> goal) 
            {
                RCLCPP_INFO(this->get_logger(), "Received goal request: (%.2f, %.2f)", goal->x, goal->y);
                if(goal->x <= 0.0 || goal->x >= 12.0 || goal->y <= 0.0 || goal->y >= 12.0) {
                    RCLCPP_WARN(this->get_logger(), "Goal out of bounds: (%.2f, %.2f)", goal->x, goal->y);
                    return rclcpp_action::GoalResponse::REJECT;
                }
                return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
            },
            [this](const std::shared_ptr<MoveGoalHandle>)
            {
                RCLCPP_INFO(this->get_logger(), "Goal canceled");
                return rclcpp_action::CancelResponse::ACCEPT;
            },
            [this](const std::shared_ptr<MoveGoalHandle> goal_handle)
            {
                std::thread([this, goal_handle]() {
                    execute_move(goal_handle);
                }).detach();
                //std::thread(std::bind(&TurtleGoToNode::execute_move, this, goal_handle)).detach(); 
                //lambda或者bind，两种写法都可以
            }
        );

        //参数回调函数，当参数被修改时，自动调用回调函数
        param_callback_handle_ = this->add_on_set_parameters_callback(
            std::bind(&TurtleGoToNode::param_callback, this, std::placeholders::_1));

        // //创建服务，当请求到来时，自动调用回调函数，回调函数执行完毕自动发送response
        // patrol_service_ = this->create_service<Patrol>("patrol", 
        //     [&](const std::shared_ptr<Patrol::Request> request,
        //         std::shared_ptr<Patrol::Response> response) -> void
        //     {
        //         if(request->target_x > 0.0 && request->target_x < 12.0f &&
        //            request->target_y > 0.0 && request->target_y < 12.0f)
        //         {
        //             target_x_ = request->target_x;
        //             target_y_ = request->target_y;
        //
        //             RCLCPP_INFO(this->get_logger(), "Received patrol command: (%.2f, %.2f)", target_x_, target_y_);
        //             response->result = Patrol::Response::SUCCESS;
        //             done = false;
        //         }
        //         else
        //         {
        //             response->result = Patrol::Response::FAIL;
        //         }
        //     }
        // );
        
        timer_ = this->create_wall_timer(50ms, std::bind(&TurtleGoToNode::control_loop, this));
    }

private:
    std::shared_ptr<StanleyController> controller_;
    
    //rclcpp::Service<Patrol>::SharedPtr patrol_service_;
    rclcpp_action::Server<Move>::SharedPtr move_server_;
    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr cmd_publisher_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr pose_subscription_;
    rclcpp::TimerBase::SharedPtr timer_;

    rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr param_callback_handle_;

    double target_x_; // 目标点 x 坐标
    double target_y_; // 目标点 y 坐标
    double x_;
    double y_;
    double theta_;

    double speed_;        // 目标线速度
    double k_angular_;    // 角速度 P 增益
    double max_angular_;  // 角速度上限

    bool done = false;
    bool pose_received = false;

    double arrival_threshold_ = 0.1; // 到达目标点的距离阈值

    void execute_move(const std::shared_ptr<MoveGoalHandle> goal_handle)
    {
        auto goal = goal_handle->get_goal();
        auto feedback = std::make_shared<Move::Feedback>();
        auto result = std::make_shared<Move::Result>();

        target_x_ = goal->x;
        target_y_ = goal->y;
        done = false;

        RCLCPP_INFO(this->get_logger(), "Executing move to: (%.2f, %.2f)", target_x_, target_y_);

        // 这里可以添加一个循环，持续检查乌龟是否到达目标点
        // 并在到达后设置结果
        rclcpp::Rate loop_rate(10); // 10 Hz
        while (rclcpp::ok() && !done) {
            if (goal_handle->is_canceling())
            {
                publisher_cmd(0.0, 0.0); // 停止乌龟
                result->x = x_;
                result->y = y_;
                result->finish = false;
                goal_handle->canceled(result);
                RCLCPP_INFO(this->get_logger(), "Goal canceled");
                return;
            }

            // 发送反馈
            feedback->x = static_cast<float>(x_);
            feedback->y = static_cast<float>(y_);
            goal_handle->publish_feedback(feedback);

            loop_rate.sleep(); // 控制循环频率
        }

        publisher_cmd(0.0, 0.0); // 停止乌龟
        result->x = x_;
        result->y = y_;
        result->finish = true;
        goal_handle->succeed(result);
        RCLCPP_INFO(this->get_logger(), "Goal succeeded");
    }

    rcl_interfaces::msg::SetParametersResult param_callback(const std::vector<rclcpp::Parameter> & parameters)
    {
        for (const auto & param : parameters) {
            RCLCPP_INFO(this->get_logger(), "Parameter '%s' changed to: %s", param.get_name().c_str(), param.value_to_string().c_str());
            if (param.get_name() == "speed") {
                speed_ = param.as_double();
                controller_->set_speed(speed_);
            } else if (param.get_name() == "k_angular") {
                k_angular_ = param.as_double();
                controller_->set_k_angular(k_angular_);
            } else if (param.get_name() == "max_angular") {
                max_angular_ = param.as_double();
                controller_->set_max_angular(max_angular_);
            }
        }
        rcl_interfaces::msg::SetParametersResult result;
        result.successful = true;
        return result;
    }

    void pose_callback(const turtlesim::msg::Pose::SharedPtr msg)
    {
        x_ = msg->x;
        y_ = msg->y;
        theta_ = msg->theta;
        pose_received = true;
    }

    void control_loop()
    {
        if(!pose_received || done) {
            return;
        }

        double dx = target_x_ - x_;
        double dy = target_y_ - y_;
        double dis = std::hypot(dx, dy);
        if(dis < arrival_threshold_) {
            done = true;
            RCLCPP_INFO(this->get_logger(), "Arrived at target: (%.2f, %.2f)", target_x_, target_y_);
            publisher_cmd(0.0, 0.0); // 停止乌龟
            return;
        }

        auto res = controller_->compute_cmd(target_x_, target_y_, x_, y_, theta_);
        publisher_cmd(res[0], res[1]);
    }

    void publisher_cmd(double linear, double angular)
    {
        geometry_msgs::msg::Twist cmd_msg;
        cmd_msg.linear.x = linear;
        cmd_msg.angular.z = angular;
        cmd_publisher_->publish(cmd_msg);
    }
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TurtleGoToNode>("turtle_gotoxy"));
    rclcpp::shutdown();
    return 0;
}