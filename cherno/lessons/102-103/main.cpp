/*
跟课练习 102–103 · 给时长类型建立可复用的小项目

公开骨架起始状态

运行依次打印测试时长为 1250 毫秒。

动手做

1. 看清公共头文件、实现源文件和调用方各自放在哪里。实现 Milliseconds 的显式转换，计算毫秒对应的秒数。
2. 自己在调用方写 static_cast<double>，用下面的命令从空构建目录编译并验证。把显式转换改成赋值时的隐式转换，记录编译器给出的诊断。
3. 恢复显式转换，用 0 和 1250 两个输入核对。说明只改实现文件时，调用方看到的声明是什么。

自测

输出分别为 0 和 1.25。double seconds = duration; 应在编译期失败。保留实际使用的构建命令和修复后的调用。

同目录文件：include/milliseconds.h、src/milliseconds.cpp

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/102-103
    g++ -std=c++17 -Wall -Wextra -pedantic -Icherno/lessons/102-103/include cherno/lessons/102-103/main.cpp cherno/lessons/102-103/src/milliseconds.cpp -o build/cherno/lessons/102-103/app && build/cherno/lessons/102-103/app

配套视频

- 102 How to Properly Setup C++ Projects — https://www.youtube.com/watch?v=5glH8dGoeCA
- 103 Conversion Operators in C++ — https://www.youtube.com/watch?v=OK0G4cmeX-I
*/

#include "milliseconds.h"

#include <iostream>

int main() {
    [[maybe_unused]] const Milliseconds duration{1250};
    // TODO 用 static_cast<double> 转换 duration 并打印结果。
    std::cout << "测试时长为 1250 毫秒\n";
}
