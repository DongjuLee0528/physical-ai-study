#include <iostream>
#include <string>

class Counter {
public:
    int value() const { return value_; }                  // 읽기만 하는 함수: 뒤에 const
    void add(int n) { value_ += n; }                      // 값을 바꾸는 함수: const 없음
    const std::string& label() const { return label_; }   // 복사 없이, 읽기 전용으로 돌려줌

private:
    int value_ = 0;
    std::string label_ = "counter";
};

void show(const Counter& c) {        // 읽기 전용 참조로 받음
    std::cout << c.label() << ": " << c.value() << '\n';
    // c.add(1);                     // 에러: const로 받은 객체는 const 함수만 부를 수 있음
}

int main() {
    const int max_speed = 5;
    // max_speed = 6;                // 에러: const 변수는 못 바꿈
    Counter c;
    c.add(max_speed);
    show(c);
    return 0;
}