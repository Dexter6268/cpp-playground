/*
跟课练习 54 · 同一种对象会在什么时候销毁？

公开骨架起始状态

运行依次打印outside。

动手做

1. 给 Sample 写构造和析构日志。在 main 创建一个普通局部对象，再在内层作用域用 make_unique 创建第二个。
2. 打印局部对象、智能指针变量和它管理的对象的地址。画图标出各自的存储位置。
3. 把拥有第二个对象的智能指针变量移到外层作用域，预测它与 outside 日志的先后顺序，再运行核对。

自测

内层拥有时，第二个对象在 outside 之前析构；外层拥有时，在 outside 之后析构。两次都应恰好析构两个对象。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/54
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/54/main.cpp -o build/cherno/lessons/54/app && build/cherno/lessons/54/app

配套视频

- 54 Stack vs Heap Memory in C++ — https://www.youtube.com/watch?v=wJ1L2nSIV1s
*/

#include <iostream>
#include <memory>

struct Sample {
    int id;
    // TODO 编写构造函数和析构日志。
};

int main() {
    // TODO 创建普通局部对象，并比较智能指针在两个作用域中的表现。
    std::cout << "outside\n";
}
