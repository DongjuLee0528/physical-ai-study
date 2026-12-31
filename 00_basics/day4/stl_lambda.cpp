#include <algorithm>
#include <cmath>
#include <functional>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

struct Waypoint {
    std::string name;
    double x, y;
};

int main() {
    // 1. vector: 크기가 바뀌는 배열
    std::vector<double> ranges{0.3, 1.2, 0.45, 2.0, 0.9};
    ranges.push_back(0.1);
    std::cout << ranges.size() << ' ' << ranges.front() << ' ' << ranges.back() << '\n';

    // 2. auto와 range-for
    double sum = 0.0;
    for (const auto& r : ranges) sum += r;          // const& : 복사 없이 읽기
    std::cout << sum << '\n';

    // 3. map(정렬됨) / unordered_map(해시, 더 빠름)
    std::map<std::string, double> sensors{{"lidar", 0.82}, {"imu_yaw", 1.57}};
    sensors["battery"] = 11.9;
    for (const auto& [name, value] : sensors)        // 구조적 바인딩
        std::cout << name << '=' << value << ' ';
    std::cout << '\n';
    std::unordered_map<int, std::string> ids{{1, "tb3"}, {2, "spot"}};
    if (ids.count(2)) std::cout << ids[2] << '\n';

    // 4. 람다: 이름 없는 함수
    auto is_close = [](double r) { return r < 0.5; };
    std::cout << std::count_if(ranges.begin(), ranges.end(), is_close) << '\n';   // 3

    double limit = 1.0;
    auto under_limit = [limit](double r) { return r < limit; };   // limit을 값으로 캐처
    int hits = 0;
    auto counter = [&hits](double r) { if (r < 0.5) ++hits; };    // hits를 참조로 캐처
    std::for_each(ranges.begin(), ranges.end(), counter);
    std::cout << under_limit(0.9) << ' ' << hits << '\n';         // 1 3

    // 5. 람다로 정렬: 원점에서 가까운 웨이포인트 순
    std::vector<Waypoint> wps{{"A", 3, 4}, {"B", 1, 1}, {"C", 0, 2}};
    std::sort(wps.begin(), wps.end(), [](const Waypoint& a, const Waypoint& b) {
        return std::hypot(a.x, a.y) < std::hypot(b.x, b.y);
    });
    for (const auto& w : wps) std::cout << w.name;
    std::cout << '\n';                                             // BCA

    // 6. std::function + 콜백: ROS2 구독(subscription)과 같은 구조
    std::map<std::string, std::vector<std::function<void(double)>>> topics;
    auto subscribe = [&topics](const std::string& topic, std::function<void(double)> cb) {
        topics[topic].push_back(std::move(cb));
    };
    auto publish = [&topics](const std::string& topic, double msg) {
        for (auto& cb : topics[topic]) cb(msg);
    };
    subscribe("/scan_min", [](double d) { std::cout << "[logger] " << d << '\n'; });
    subscribe("/scan_min", [](double d) { if (d < 0.5) std::cout << "[safety] STOP\n"; });
    publish("/scan_min", 1.2);
    publish("/scan_min", 0.3);
    return 0;
}