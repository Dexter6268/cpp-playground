/*
跟课练习 74–75 · 用两个返回值报告一次性能测量

公开骨架起始状态

骨架打印占位结果 0 us 0，还没有实际计时。

动手做

1. 重用 46–47 课的预留容量实验（../46-47/main.cpp）。写 measure，每次新建一个 vector，计时追加 0 到 99999 的区间，并在计时结束后求 64 位校验和。
2. 先用 pair 的 first 和 second 读取结果，再改成结构化绑定，为两个值取名字。
3. 用相同的优化选项交替运行有、无预留两种版本。各至少运行三次，把耗时排序并比较中间值。

自测

每次校验和都应为 4999950000；耗时统一用微秒。两组用的是同一段计时逻辑。指出你在哪一行开始计时、哪一行停止计时。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/74-75
    g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/lessons/74-75/main.cpp -o build/cherno/lessons/74-75/app && build/cherno/lessons/74-75/app

配套视频

- 74 BENCHMARKING in C++ (how to measure performance) — https://www.youtube.com/watch?v=YG4jexlSAjc
- 75 STRUCTURED BINDINGS in C++ — https://www.youtube.com/watch?v=eUsTO5BO3WI
*/

#include <iostream>
#include <utility>

// 结果依次表示耗时（微秒）和校验和。
std::pair<long long, long long> measure(bool /*reserve_first*/) {
    // TODO 测量向新容器追加元素的耗时，计时结束后计算 64 位校验和。
    return {};
}

int main() {
    const auto [microseconds, checksum] = measure(false);
    std::cout << microseconds << " us " << checksum << '\n';
    // TODO 交替运行有、无预留的两组实验，报告各自的中位耗时。
}
