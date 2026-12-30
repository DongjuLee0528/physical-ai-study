#include <iostream>

struct Pose2D {
    double x = 0.0;
    double y = 0.0;
    double theta = 0.0;
};

int main() {
    Pose2D p;                        // 기본값 (0, 0, 0)으로 만들어짐
    std::cout << p.x << ' ' << p.y << ' ' << p.theta << '\n';

    p.x = 1.5;                       // 점(.)으로 멤버에 접근
    p.theta = 0.3;
    std::cout << p.x << ' ' << p.theta << '\n';

    Pose2D q{2.0, 3.0, 0.0};         // 중괄호로 순서대로 값 넣기
    std::cout << q.x << ' ' << q.y << '\n';
    return 0;
}