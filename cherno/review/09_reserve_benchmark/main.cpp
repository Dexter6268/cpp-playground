// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <chrono>
#include <iostream>
#include <vector>

int main() {
    constexpr int sample_count = 100000;
    // TODO Time both append strategies. Start each run with an empty container.
    // 中文：分别测量直接追加和预留后追加，每轮从空容器开始。
    // TODO Sum with a 64-bit integer outside the timed section.
    // 中文：在计时区间外使用 64 位整数求和。
    std::cout << tutorial::message("每轮样本数 ", "Samples per run: ") << sample_count << '\n';
}
