#include <iostream>
#include <utility>

std::pair<double, double> wheel_speeds(double v, double w, double wheel_base) {
    double left = v - w * wheel_base / 2.0;
    double right = v + w * wheel_base / 2.0;
    return {left, right};            // 두 값을 묶어서 돌려줌
}

int main() {
    std::pair<double, double> s = wheel_speeds(0.2, 1.0, 0.16);
    std::cout << s.first << ' ' << s.second << '\n';

    auto [l, r] = wheel_speeds(0.2, 0.0, 0.16);   // 바로 두 변수로 풀기
    std::cout << l << ' ' << r << '\n';
    return 0;
}