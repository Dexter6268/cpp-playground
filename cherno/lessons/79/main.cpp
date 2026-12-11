// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <future>
#include <iostream>
#include <vector>

int main() {
    const std::vector<int> first{3, 1, 2};
    const std::vector<int> second{9, 0, 4};
    // TODO Write a sum function and verify the serial and parallel results.
    // 中文：写求和函数，再验证串行和并行结果。
    std::cout << first.size() << ' ' << second.size() << '\n';
}
