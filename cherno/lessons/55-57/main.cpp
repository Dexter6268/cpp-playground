/*
跟课练习 55–57 · 给固定数组加一条可开关的诊断

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 声明包含 7、-2、7 的 std::array，写循环求和，打印元素个数和总和。
2. 先写出 size() 返回值的类型，再改用 auto。把数组增为四项并加入 3，看循环是否仍能处理全部元素。
3. 用 #ifdef TRACE 控制一行标准错误上的首项诊断。复制下面的编译命令，在第二次编译时加入 -DTRACE，分别运行。

自测

三项时输出 3 12，四项时输出 4 15。对同一批数据，两种构建的标准输出相同，只有带 TRACE 的版本额外打印诊断。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/55-57
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/55-57/main.cpp -o build/cherno/lessons/55-57/app && build/cherno/lessons/55-57/app

配套视频

- 55 Macros in C++ — https://www.youtube.com/watch?v=j3mYki1SrKE
- 56 The "auto" keyword in C++ — https://www.youtube.com/watch?v=2vOPEuiGXVo
- 57 Static Arrays in C++ (std::array) — https://www.youtube.com/watch?v=Hw42GkHPyvk
*/

#include <array>
#include <iostream>

int main() {
    // TODO 声明固定数组，求和，再添加可开关的诊断。
}
