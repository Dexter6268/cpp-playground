/*
跟课练习 22–23 · 两个记录器怎样共享错误总数？

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 声明 Logger，让每个对象保存消息数，并提供一个全类共用的 static 错误计数。自己在 logger.cpp 里定义并初始化这个静态成员。
2. 实现接收 Level 的记录方法。每条消息增加本对象的消息数，只有 Error 才增加共享计数。
3. 在 main 中建立两个记录器，逐步发送消息。通过类名读取错误总数，并从任一对象读取同一计数对照。

自测

A 接收 Info、Error，B 接收 Error。实例条数依次为 2 和 1，共享错误数为 2。解释 Info 为什么只影响其中一个计数。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/22-23
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/22-23/main.cpp cherno/lessons/22-23/logger.cpp -o build/cherno/lessons/22-23/logger && ./build/cherno/lessons/22-23/logger

同目录文件为 logger.h 和 logger.cpp。

配套视频

- 22 Static for Classes and Structs in C++ — https://www.youtube.com/watch?v=V-BFlMrBtqQ
- 23 ENUMS in C++ — https://www.youtube.com/watch?v=x55jfOd5PEE
*/

#include <iostream>
#include "logger.h"

int main() {
    // TODO 建立 A、B 两个记录器，发送三条消息，然后打印题目要求的三个计数。
}
