/*
跟课练习 58–61 · 在同一个程序里使用两套同名过滤规则

公开骨架起始状态

运行依次打印样本数 4。

动手做

1. 在 filters.h 中实现 audio::keep 和 video::keep，分别判断偶数和大于 12。在 main 里写一个计数函数，参数用函数指针，循环中调用它。
2. 用限定名传入两个 keep。试着传入一个捕获阈值 18 的 Lambda，观察编译结果。再把回调参数改成函数模板的参数，让同一个循环接受三种调用。
3. 在 main 的一个局部块里用两条 using 声明引入 keep，尝试用 keep(20) 调用。观察报错后还原限定名。

自测

对 8、12、15、20 的计数依次为 3、2、1。找出捕获的阈值存在哪里，以及为什么第一次写的函数指针接不住这个 Lambda。

同目录文件：filters.h

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/58-61
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/58-61/main.cpp -o build/cherno/lessons/58-61/app && build/cherno/lessons/58-61/app

配套视频

- 58 Function Pointers in C++ — https://www.youtube.com/watch?v=p4sDgQ-jao4
- 59 Lambdas in C++ — https://www.youtube.com/watch?v=mWgmBBz0y8c
- 60 Why I don't "using namespace std" — https://www.youtube.com/watch?v=4NYC-VU-svE
- 61 Namespaces in C++ — https://www.youtube.com/watch?v=ts1Eek5w7ZA
*/

#include "filters.h"
#include <array>
#include <iostream>

int main() {
    const std::array<int, 4> samples{8, 12, 15, 20};
    std::cout << "样本数 " << samples.size() << '\n';
    // TODO 用 audio::keep、video::keep 和捕获阈值的 Lambda 分别统计。
}
