/*
阶段题 04 · 预测一段录音何时结束

公开骨架起始状态

运行依次打印checkpoint。

题目要求与自测

写一个 `Recording` 类，构造时保存一个字符作为录音编号，并打印 `+编号`，析构时打印 `-编号`。在 `main` 里创建局部对象 A，在嵌套的花括号里依次创建 B、C，离开内层后打印 `checkpoint`。每个事件占一行。

自测　运行前先在纸上排顺序。正确顺序是 `+A +B +C -C -B checkpoint -A`。然后把 C 的声明移到内层花括号之后、`checkpoint` 之前，再预测一次。这次应得到 `+A +B -B +C checkpoint -C -A`。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/04
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/04_recording/main.cpp -o build/cherno/review/04/app &&
    ./build/cherno/review/04/app

配套视频

Classes in C++ — https://www.youtube.com/watch?v=2BP8NhxjrO0
Constructors in C++ — https://www.youtube.com/watch?v=FXhALMsHwEY
Destructors in C++ — https://www.youtube.com/watch?v=D8cWquReFqw
*/

#include <iostream>

// TODO 构造和析构 Recording 时，输出操作和编号。

int main() {
    // TODO 在这里创建录音 A。
    {
        // TODO 依次创建录音 B 和 C，在运行前预测析构顺序。
    }
    std::cout << "checkpoint\n";
}
