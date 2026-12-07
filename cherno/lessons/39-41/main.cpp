/*
跟课练习 39–41 · 给毫秒数定义加法

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 用只接收整数毫秒数的构造函数创建 Duration，再写 operator+，让相加产生一个新值。
2. 用 add_ms 修改原对象，并返回 *this 的引用。自己分别调用两次、再改成链式调用，对比结果。
3. 给一个接收 Duration 的函数直接传入整数，比较构造函数有无 explicit 时的编译结果，最后保留 explicit。

自测

8 和 12 的和为 20，两个原值各自不变；对结果先加 3 再加 2，得到 25。解释 operator+ 返回新值和 add_ms 返回自身引用各让调用方能做什么。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/39-41
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/39-41/main.cpp -o build/cherno/lessons/39-41/app && build/cherno/lessons/39-41/app

配套视频

- 39 Implicit Conversion and the Explicit Keyword in C++ — https://www.youtube.com/watch?v=Rr1NX1lH3oE
- 40 OPERATORS and OPERATOR OVERLOADING in C++ — https://www.youtube.com/watch?v=mS9755gF66w
- 41 The "this" keyword in C++ — https://www.youtube.com/watch?v=Z_hPJ_EhceI
*/

#include <iostream>

// TODO 定义 Duration，写显式构造函数、operator+ 和 add_ms。

int main() {
    // TODO 验证两个原值、相加后的结果以及链式调用。
}
