/*
跟课练习 11–13 · 用断点核对慢帧阈值

公开骨架起始状态

命令只构建两个可执行文件。运行任一个都会对原始值 16 打印故意写错的结果 slow。

动手做

1. 规则是耗时严格大于 16 才算慢帧。骨架里有一个边界错误。用调试构建，在条件判断处设断点并观察 ms，单步查看实际走了哪个分支。
2. 自己修正判断，为 15、16、17 分别验证一次。再写一个负数分支，用 -2 测试无效帧。
3. 把优化构建放到另一个可执行文件里，用同一组边界值核对输出。源码、调试版和优化版分别放在哪里？

自测

15、16 应显示 normal，17 显示 slow，-2 显示 invalid。同一个输入在两个构建中结果一致。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/11-13
    g++ -std=c++17 -Wall -Wextra -pedantic -g -O0 cherno/lessons/11-13/main.cpp -o build/cherno/lessons/11-13/debug &&
    g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/lessons/11-13/main.cpp -o build/cherno/lessons/11-13/release

有 GDB 时，运行 gdb build/cherno/lessons/11-13/debug，在 main 处下断点，用 run、next 和 print ms 观察。

配套视频

- 11 How to DEBUG C++ in VISUAL STUDIO — https://www.youtube.com/watch?v=0ebzPwixrJA
- 12 CONDITIONS and BRANCHES in C++ (if statements) — https://www.youtube.com/watch?v=qEgCT87KOfc
- 13 BEST Visual Studio Setup for C++ Projects! — https://www.youtube.com/watch?v=qeH9Xv_90KM
*/

#include <iostream>

int main() {
    int ms = 16;
    // TODO 先单步确认边界错误，再修正条件并处理无效帧。
    if (ms >= 16) {
        std::cout << "slow\n";
    } else {
        std::cout << "normal\n";
    }
}
