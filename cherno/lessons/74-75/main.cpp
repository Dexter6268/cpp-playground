// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>
#include <utility>

// 结果依次表示耗时（微秒）和校验和。
// The fields are elapsed time in microseconds and the checksum, in that order.
std::pair<long long, long long> measure(bool /*reserve_first*/) {
    // TODO Time appending to a fresh container, then compute a 64-bit checksum outside the timed section.
    // 中文：测量向新容器追加元素的耗时，计时结束后计算 64 位校验和。
    return {};
}

int main() {
    const auto [microseconds, checksum] = measure(false);
    std::cout << microseconds << " us " << checksum << '\n';
    // TODO Alternate runs with and without reserve and report both median times.
    // 中文：交替运行有、无预留的两组实验，报告各自的中位耗时。
}
