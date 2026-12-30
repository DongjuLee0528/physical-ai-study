#pragma once            // 이 헤더가 두 번 포함되지 않게 막음
#include <string>
#include <utility>

struct Pose2D {         // 데이터 묶음은 struct
    double x = 0.0;
    double y = 0.0;
    double theta = 0.0;
};

class Robot {
public:
    explicit Robot(std::string name);    // 생성자 선언
    virtual ~Robot() = default;          // 상속할 클래스는 가상 소멸자 필수

    virtual void move(double v, double w, double dt) = 0;   // 순수 가상 함수

    const std::string& name() const { return name_; }       // const 멤버 함수
    double battery() const { return battery_; }

protected:                                // 자식 클래스는 접근 가능
    double battery_ = 100.0;

private:
    std::string name_;
};

class DiffDriveRobot : public Robot {
public:
    DiffDriveRobot(std::string name, double wheel_base);

    void move(double v, double w, double dt) override;     // 부모 함수 재정의
    std::pair<double, double> wheel_speeds(double v, double w) const;
    const Pose2D& pose() const { return pose_; }

private:
    double wheel_base_;
    Pose2D pose_;
};