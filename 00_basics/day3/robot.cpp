#include "robot.hpp"
#include <cmath>

Robot::Robot(std::string name) : name_(std::move(name)) {}   // 초기화 리스트

DiffDriveRobot::DiffDriveRobot(std::string name, double wheel_base)
    : Robot(std::move(name)), wheel_base_(wheel_base) {}       // 부모 생성자 먼저

void DiffDriveRobot::move(double v, double w, double dt) {
    pose_.x += v * std::cos(pose_.theta) * dt;
    pose_.y += v * std::sin(pose_.theta) * dt;
    pose_.theta += w * dt;
    battery_ -= 0.1 * dt;
}

std::pair<double, double> DiffDriveRobot::wheel_speeds(double v, double w) const {
    return {v - w * wheel_base_ / 2.0, v + w * wheel_base_ / 2.0};
}