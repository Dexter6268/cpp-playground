/*
跟课练习 52–53 · 同一个函数怎样给出两个端点？

公开骨架起始状态

运行依次打印样本数 3。

动手做

1. 写一个接收 vector<int> 只读引用的普通函数，用循环求最小值和最大值，先通过两个输出引用交给调用方。
2. 改成返回 pair，用 first 和 second 读取。对照两种调用方式。
3. 把函数改成模板，再测 double。输入约定至少一个元素。

自测

{7, -2, 7} 得到 -2 和 7，{2.5} 的两个端点都为 2.5。再用全负数检查最大值的初始值。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/52-53
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/52-53/main.cpp -o build/cherno/lessons/52-53/app && build/cherno/lessons/52-53/app

配套视频

- 52 How to Deal with Multiple Return Values in C++ — https://www.youtube.com/watch?v=3cm0VckC8q0
- 53 Templates in C++ — https://www.youtube.com/watch?v=I-hZkUa9mIs
*/

#include <iostream>
#include <utility>
#include <vector>

// TODO 从普通函数开始，验证后再改成模板。

int main() {
    const std::vector<int> samples{7, -2, 7};
    // TODO 调用函数，再加单元素和全负数样例。
    std::cout << "样本数 " << samples.size() << '\n';
}
