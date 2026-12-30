#include <iostream>
#include <string>
#include <utility>

class Robot {
public:
    explicit Robot(std::string name) : name_(std::move(name)) {}

    void drive(double dist) {
        odometer_ += dist;
        battery_ -= dist * 0.5;
    }

    const std::string& name() const { return name_; }
    double battery() const { return battery_; }
    double odometer() const { return odometer_; }

private:
    std::string name_;
    double battery_ = 100.0;
    double odometer_ = 0.0;
};

int main() {
    Robot r("tb3");
    r.drive(2.0);
    r.drive(1.0);
    std::cout << r.name() << " odo=" << r.odometer() << " battery=" << r.battery() << '\n';
    // r.battery_ = 50.0;            // 에러: private 멤버는 클래스 밖에서 못 건드림
    return 0;
}