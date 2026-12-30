#include <iostream>

void add_by_value(int x)      {
     x += 10; 
    }   // 복사본을 바꿈 → 원본 그대로
void add_by_ref(int& x)       {
     x += 10; 
    }   // 원본을 바꿈
void add_by_ptr(int* x)       {
     *x += 10; 
    }  // 주소로 원본을 바꿈
void print(const int& x)      { 
    std::cout << x << '\n'; 
}  // 읽기만, 복사 없음

int main() {
    int a = 1;
    add_by_value(a); print(a);   // 1
    add_by_ref(a);   print(a);   // 11
    add_by_ptr(&a);  print(a);   // 21

    int* p = &a;                 // p는 a의 주소를 담음
    int& r = a;                  // r은 a의 다른 이름
    *p = 100;
    std::cout << a << ' ' << r << '\n';   // 100 100

    const double kPi = 3.141592;
    // kPi = 3.0;                // 컴파일 에러: const는 못 바꿈
    std::cout << kPi << '\n';
    return 0;
}