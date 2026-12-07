/*
跟课练习 14–15 · 逐个读取帧耗时并统计连续慢帧

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 自己写循环逐个读取整数。输入结束或读到 -1 时停下，读到其他负数时跳过。
2. 用第 11–13 课验证过的规则判断慢帧。每次读到有效数据都更新计数：有效帧数、慢帧数和最长连续慢帧数。被跳过的输入不打断连续段。
3. 加一个只有一段慢帧而没有 -1 的样例，确认输入结束时统计也正确。

自测

输入 16 17 -2 0 -1 99，得到 3 1 1。输入 17 -3 18 且直接结束，得到 2 2 2。空输入得到 0 0 0。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/14-15
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/14-15/main.cpp -o build/cherno/lessons/14-15/app && build/cherno/lessons/14-15/app

可以用 Bash 的 here-string 传入样例，例如 build/cherno/lessons/14-15/app <<< '16 17 -2 0 -1 99'。

配套视频

- 14 Loops in C++ (for loops, while loops) — https://www.youtube.com/watch?v=_1AwR-un4Hk
- 15 Control Flow in C++ (continue, break, return) — https://www.youtube.com/watch?v=a3IZ8WaIFAA
*/

#include <iostream>

int main() {
    // TODO 写输入循环，处理终止值、无效值和连续段。
}
