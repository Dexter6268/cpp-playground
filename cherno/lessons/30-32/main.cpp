/*
跟课练习 30–32 · 同一段文字怎样成为两份独立数据？

公开骨架起始状态

运行依次打印HUD HUD。

动手做

1. 用循环和下标打印 label 的三个字符，再单独检查结束符。先猜 sizeof(label) 和 copy.size() 的值。
2. 改数组首字符为 M，再改 string 副本末字符为 B。每步都核对另一份内容是否被影响。
3. 定义 const char* literal 指向 HUD。尝试写一条修改首字符的语句，观察编译器诊断，然后移除该语句。

自测

最终数组显示 MUD，副本显示 HUB，字面量仍是 HUD。数组占 4 个字符位置，副本长度为 3，label[3] 为结束符。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/30-32
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/30-32/main.cpp -o build/cherno/lessons/30-32/main && ./build/cherno/lessons/30-32/main

配套视频

- 30 Arrays in C++ — https://www.youtube.com/watch?v=ENDaJi08jCU
- 31 How Strings Work in C++ (and how to use them) — https://www.youtube.com/watch?v=ijIxcB9qjaU
- 32 String Literals in C++ — https://www.youtube.com/watch?v=FeHZHF0f2dw
*/

#include <iostream>
#include <string>

int main() {
    char label[] = "HUD";
    std::string copy(label);
    // TODO 分别修改数组与副本，再检查字符数和结束符。
    std::cout << label << ' ' << copy << '\n';
}
