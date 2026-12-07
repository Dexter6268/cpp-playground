/*
阶段题 02 · 找出连续慢帧

公开骨架起始状态

运行依次打印0 0 0。

题目要求与自测

用 `while (std::cin >> ms)` 逐个读取整数。每个非负数是一帧的耗时，超过 16 毫秒算慢帧。遇到 `-1` 结束，遇到其他负数就跳过，该数不打断连续记录。输出三个整数，依次是有效帧数、慢帧数、最长连续慢帧数。只保存计数器就能完成。

  输入  |  期望输出  |  重点检查
  `16 24 -2 18 0 30 -1 99`  |  `5 3 2`  |  16 在边界上，-2 跨过，99 在结束标记之后
  `20 21 22` 后结束输入  |  `3 3 3`  |  最长的一段恰好在结尾
  `-1`  |  `0 0 0`  |  一帧都没收到

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/02
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/02_slow_frames/main.cpp -o build/cherno/review/02/app &&
    printf '%s\n' '16 24 -2 18 0 30 -1 99' | ./build/cherno/review/02/app

配套视频

Conditions and Branches — https://www.youtube.com/watch?v=qEgCT87KOfc
Loops in C++ — https://www.youtube.com/watch?v=_1AwR-un4Hk
Control Flow in C++ — https://www.youtube.com/watch?v=a3IZ8WaIFAA
*/

#include <iostream>

int main() {
    int frame_count = 0;
    int slow_count = 0;
    int longest_streak = 0;
    int ms;
    while (std::cin >> ms && ms != -1) {
        // TODO 跳过无效输入，统计有效帧、慢帧和最长的连续慢帧段。
    }
    std::cout << frame_count << ' ' << slow_count << ' ' << longest_streak << '\n';
}
