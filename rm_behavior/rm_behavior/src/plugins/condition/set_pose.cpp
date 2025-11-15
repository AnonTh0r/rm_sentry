#include "rm_behavior/plugins/condition/set_pose.hpp"
#include "referee_interfaces/msg/basic_hp.hpp"
#include "referee_interfaces/msg/game_status.hpp"
#include "referee_interfaces/msg/rfid.hpp"
#include "referee_interfaces/msg/buff.hpp"

#include <memory>
#include <string>
#include <vector>
#include <chrono>
#include <thread>
#include <atomic>
#include <functional>
//note:本切换姿态用的是全局计时器，后面会考虑改成独立计时器，出现bug应优先考虑此问题
//鉴于裁判系统的接口还不知道，故先用set_pose.___来代替
std::atomic<bool> timer_active{false};
std::thread timer_thread;
namespace rm_behavior {
    void cancelTimer() {
        timer_active = false;
        if (timer_thread.joinable())
            timer_thread.join();
    }
    
    void setTimeout(int seconds, std::function<void()> func) {
        cancelTimer(); // 先取消旧定时器
        timer_active = true;
        timer_thread = std::thread([seconds, func]() {
            auto start = std::chrono::steady_clock::now();
            while (timer_active &&
                   std::chrono::steady_clock::now() - start < std::chrono::seconds(seconds)) {
                std::this_thread::sleep_for(std::chrono::milliseconds(100));
            }
            if (timer_active) func(); // 如果没被取消则执行任务
        });
    }

    SetPoseCondition::SetPoseCondition(
    const std::string& name, const BT::NodeConfig& config)
    : BT::ConditionNode(name, config) ,logger_(rclcpp::get_logger("SetPoseCondition")){}

BT::PortsList SetPoseCondition::providedPorts() {
    return {
        BT::InputPort<uint8_t>("target_pose"),
        
    };
}

BT::NodeStatus SetPoseCondition::tick() {
    referee_interfaces::msg::SetPose setpose;
    referee_interfaces::msg::Buff buff;
    auto pose = getInput<uint8_t>("target_pose");
    config().blackboard->set("target_pose", pose.value());
    
    if (!pose) {
        RCLCPP_ERROR(logger_, " SetPose message is not available");
        return BT::NodeStatus::FAILURE;
      }

    uint8_t target_pose = pose.value();
    // auto current_pose;

    if(target_pose==setpose.patrol_pose){
        // current_pose=setpose.patrol_pose;
        // buff.vulnerability_buff=25;
        // buff.cooling_buff=0.3;
        // // buff.chassis_power=1.5;
        // //底盘功率上限?TODO:确定底盘功率的变量名
        cancelTimer();
        setTimeout(180,[this, &buff]{
        RCLCPP_INFO(this->logger_ ,"移动姿态持续超180s!");
    
        // buff.vulnerability_buff=25;
        // buff.cooling_buff=0.3;

        });
        

        
    }
    if(target_pose==setpose.attack_pose){
        // current_pose=setpose.attack_pose;

        // buff.cooling_buff=3;
        // buff.vulnerability_buff=25;
        // // buff.chassis_power=0.5;
        cancelTimer();
        setTimeout(180,[this, &buff]{
            RCLCPP_INFO(this->logger_, "进攻姿态持续超180s!");
            // buff.cooling_buff=2;
            // buff.vulnerability_buff=25;
            // buff.cooling_buff=0.3;
    
            });
            
        

    }
    if(target_pose==setpose.defence_pose){
        // current_pose=setpose.defence_pose;

        // buff.defence_buff=50;
        // buff.cooling_buff=0.3;
        // // buff.chassis_power=0.5;
        cancelTimer();
        setTimeout(180,[this, &buff]{
            RCLCPP_INFO(this->logger_, "防御姿态持续超180s!");
            // buff.defence_buff=25;
            // buff.vulnerability_buff=25;
            // buff.cooling_buff=0.3;
    
            });
            
    }

    return BT::NodeStatus::SUCCESS;


    
    
}

} // namespace rm_behavior

// 注册节点到工厂
#include "behaviortree_cpp/bt_factory.h"
BT_REGISTER_NODES(factory) {
    factory.registerNodeType<rm_behavior::SetPoseCondition>("SetPoseCondition");
}