#include <iostream>
#include <memory>
#include "robot.hpp"

int main() {
    // 1. unique_ptr: 주인이 하나. 범위를 벗어나면 자동으로 delete
    std::unique_ptr<DiffDriveRobot> a = std::make_unique<DiffDriveRobot>("a", 0.16);
    a->move(0.1, 0.0, 1.0);                       // 포인터는 -> 로 멤버 접근
    // std::unique_ptr<DiffDriveRobot> b = a;     // 컴파일 에러: 복사 불가
    std::unique_ptr<DiffDriveRobot> b = std::move(a);   // 소유권 이동
    std::cout << (a == nullptr) << ' ' << b->pose().x << '\n';   // 1 0.1

    // 2. shared_ptr: 주인이 여럿. 마지막 주인이 사라질 때 delete
    auto s1 = std::make_shared<DiffDriveRobot>("s", 0.16);
    std::cout << s1.use_count() << '\n';          // 1
    {
        std::shared_ptr<DiffDriveRobot> s2 = s1;  // 복사 가능
        std::cout << s1.use_count() << '\n';      // 2
    }                                              // s2 사라짐
    std::cout << s1.use_count() << '\n';          // 1

    // 3. 부모 타입 스마트 포인터로 자식 객체 다루기
    std::shared_ptr<Robot> r = s1;
    r->move(0.2, 0.0, 1.0);
    std::cout << r->name() << ' ' << s1->pose().x << '\n';   // s 0.2
    return 0;
}