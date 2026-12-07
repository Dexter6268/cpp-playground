/*
跟课练习 21 · 让两个源文件各自拥有同名辅助函数

公开骨架起始状态

运行依次打印0。

动手做

1. 分别在 main.cpp 和 report.cpp 里写一个叫 label() 的文件作用域函数，让它们返回不同的整数。先按普通函数写。
2. 从 main 调用自己的 label，再通过 report() 调用另一份。分别编译成功后尝试链接，找到重复符号报错。
3. 给两个 label 加 static，重新构建。report() 保持可被 main 调用。

自测

普通写法的两个同名定义同时参与链接时失败。修改后 main 能打印 1 和 2。指出 report 和 label 中哪些名字需要跨文件使用。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/21
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/21/main.cpp -o build/cherno/lessons/21/main.o &&
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/21/report.cpp -o build/cherno/lessons/21/report.o &&
    g++ build/cherno/lessons/21/main.o build/cherno/lessons/21/report.o -o build/cherno/lessons/21/app && build/cherno/lessons/21/app

配套视频

- 21 Static in C++ — https://www.youtube.com/watch?v=f3FVU-iwNuA
*/

#include <iostream>

int report();

// TODO 给本文件写 label()。

int main() {
    // TODO 打印本文件 label() 的值，再调用 report()。
    std::cout << report() << '\n';
}
