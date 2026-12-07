/*
跟课练习 115 · 临时字符串能活到下一次打印吗？

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 实现按值返回 Ada 的 make_name 和只在调用期间读取字符的 print_now。运行 print_now(make_name().c_str())。
2. 在纸上标出临时字符串销毁的语句边界，判断先保存 c_str() 的返回值、下一行才打印时指针还是否有效。
3. 写一个延迟打印版本，让待处理项自己保存 string。把添加和打印分到不同语句里，再运行核对。

自测

同步和延迟版都输出 Ada。指出同步调用为什么可以读到字符，以及延迟版由谁让字符串继续存活。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/115
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/115/main.cpp -o build/cherno/lessons/115/app && build/cherno/lessons/115/app

配套视频

- 115 Is This C++ Code Actually Safe? — https://www.youtube.com/watch?v=vtGjBFBrYEw
*/

#include <iostream>
#include <string>

// TODO 实现 make_name 和 print_now。

int main() {
    // TODO 写同步调用，再让待处理项拥有要延迟打印的字符串。
}
