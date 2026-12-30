#include <iostream>
#include "robot.hpp"

int main() {
    DiffDriveRobot bot("tb3", 0.16);
    bot.move(0.2, 0.0, 1.0);
    std::cout << "x=" << bot.pose().x << " y=" << bot.pose().y << '\n';

    auto [left, right] = bot.wheel_speeds(0.2, 1.0);   // 구조적 바인딩 (C++17)
    std::cout << "left=" << left << " right=" << right << '\n';

    Robot& base = bot;               // 부모 타입 참조로 자식 객체를 가리킴
    base.move(0.2, 0.0, 1.0);        // virtual 덕분에 DiffDriveRobot::move 호출
    std::cout << base.name() << " x=" << bot.pose().x << '\n';
    return 0;
}