#include <iostream>
#include <map>
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

int main() {
    // 1. 스택 (LIFO)
    std::stack<std::string> path;
    for (const auto& wp : {"A", "B", "C"}) path.push(wp);
    std::cout << path.top() << ' ';        // C (맨 위 보기)
    path.pop();                            // 꺼내기 (값을 돌려주지 않음)
    std::cout << path.top() << ' ' << path.size() << '\n';   // B 2

    // 2. 큐 (FIFO)
    std::queue<std::string> tasks;
    tasks.push("charge");
    tasks.push("deliver");
    std::cout << tasks.front() << ' ';     // charge
    tasks.pop();
    std::cout << tasks.front() << '\n';    // deliver

    // 3. 해시 맵: 평균 O(1) 조회
    std::unordered_map<std::string, int> count;
    for (const std::string obj : {"person", "chair", "person"}) ++count[obj];   // 없으면 0에서 시작
    std::cout << count["person"] << ' ' << count.size() << '\n';               // 2 2

    // 4. pair를 키로 쓰려면 std::map (unordered_map은 해시 함수를 따로 만들어야 함)
    std::map<std::pair<int, int>, std::pair<int, int>> parent;
    parent[{1, 0}] = {0, 0};
    std::cout << parent.count({1, 0}) << ' ' << parent.count({5, 5}) << '\n';  // 1 0
    return 0;
}