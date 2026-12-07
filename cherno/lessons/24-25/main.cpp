/*
跟课练习 24–25 · 根据花括号预测构造与析构顺序

公开骨架起始状态

运行依次打印checkpoint。

动手做

1. 给 Recording 写接收编号的构造函数和析构函数，分别打印 +编号 和 -编号。
2. 在外层创建 A，内层依次创建 B、C。先在纸上画出对象的作用域以及各自结束的位置，再运行。
3. 把 C 的声明移到 checkpoint 之后，预测完整顺序，再核对。

自测

原样例依次为 +A +B +C -C -B checkpoint -A。移动 C 后，-B 出现在 +C 之前，最后仍由 A 收尾。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/24-25
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/24-25/main.cpp -o build/cherno/lessons/24-25/main && ./build/cherno/lessons/24-25/main

配套视频

- 24 Constructors in C++ — https://www.youtube.com/watch?v=FXhALMsHwEY
- 25 Destructors in C++ — https://www.youtube.com/watch?v=D8cWquReFqw
*/

#include <iostream>

// TODO 定义 Recording，让构造和析构分别记录对象的编号。

int main() {
    // TODO 在这里创建 A。
    {
        // TODO 在内层依次创建 B、C。
    }
    std::cout << "checkpoint" << '\n';
}
