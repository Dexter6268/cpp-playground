/*
阶段题 09 · 预留空间能省掉多少次扩容？

公开骨架起始状态

运行依次打印每轮样本数 100000。

题目要求与自测

做两组实验，均向全新的 `std::vector<int>` 逐个追加 0 到 99,999。第二组在追加前调用 `reserve(100000)`。先做一次诊断，在每次追加前后比较 `capacity()`，统计追加期间容量变化的次数。再做计时，去掉循环内的诊断，用 `std::chrono::steady_clock` 测量从空容器到填满的时间，把第二组的预留操作也计入。

自测　两组最终均有 100,000 个元素。用 `long long` 在计时结束后求和并打印，两组均应为 `4999950000`。第二组在追加期间扩容 0 次。用同一份代码加 `-O2` 编译，交替跑两组各 7 次，报告各自的中位耗时、单位和诊断阶段的扩容次数。耗时结论根据你的实测填写。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/09
    g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/review/09_reserve_benchmark/main.cpp -o build/cherno/review/09/app &&
    ./build/cherno/review/09/app

配套视频

Timing in C++ — https://www.youtube.com/watch?v=oEx5vGNFrLk
Benchmarking in C++ — https://www.youtube.com/watch?v=YG4jexlSAjc
*/

#include <chrono>
#include <iostream>
#include <vector>

int main() {
    constexpr int sample_count = 100000;
    // TODO 分别测量直接追加和预留后追加，每轮从空容器开始。
    // TODO 在计时区间外使用 64 位整数求和。
    std::cout << "每轮样本数 " << sample_count << '\n';
}
