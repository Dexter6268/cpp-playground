/*
跟课练习 01–04 · 在自己的系统上跑通第一个程序

公开骨架起始状态

运行会打印 hello。

动手做

1. 跟着适合自己系统的安装视频确认编译器可用。运行骨架，找到源文件和可执行文件各在什么位置。
2. 自己把输出改成 ready，重新构建并运行。把它再改成 ready 2，先运行已有程序，再重新构建后运行。

自测

从源文件改成 ready 2 到重新构建之前，已有程序仍输出 ready。重新构建后只输出一行 ready 2。指出编辑器保存和编译分别改变了哪个文件。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/01-04
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/01-04/main.cpp -o build/cherno/lessons/01-04/main && ./build/cherno/lessons/01-04/main

配套视频

- 01 Welcome to C++ — https://www.youtube.com/watch?v=18c3MTX0PK0
- 02 How to Setup C++ on Windows — https://www.youtube.com/watch?v=1OsGXuNA5cc
- 03 How to Setup C++ on Mac — https://www.youtube.com/watch?v=1E_kBSka_ec
- 04 How to Setup C++ on Linux — https://www.youtube.com/watch?v=LKLuvoY6U0I
*/

#include <iostream>

int main() {
    // TODO 将这行输出改为题目要求的文字，再重新编译运行。
    std::cout << "hello" << '\n';
}
