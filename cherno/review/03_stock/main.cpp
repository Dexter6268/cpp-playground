/*
阶段题 03 · 库存为零和没找到库存，有什么区别？

公开骨架起始状态

运行依次打印初始库存 2。

题目要求与自测

写 `bool take_one(int& stock)`。库存大于零时原地减一并返回成功，其余情况返回失败。再写 `bool try_take(int* stock)`，让它处理“没找到这件器材”的情况。找到库存时复用第一个函数。

自测　从 `int stock = 2;` 开始。调用 `take_one(stock)` 后库存为 1，调用 `try_take(&stock)` 后为 0，两次均成功。再用同一地址调用一次，应失败且库存仍为 0。最后传入 `nullptr`，也应返回失败。解释为什么前一个参数适合引用，后一个参数可以用指针表达“没找到”。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/03
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/03_stock/main.cpp -o build/cherno/review/03/app &&
    ./build/cherno/review/03/app

配套视频

Pointers in C++ — https://www.youtube.com/watch?v=DTxHyVn0ODg
References in C++ — https://www.youtube.com/watch?v=IzoFn3dfsPA
*/

#include <iostream>

// TODO 实现 take_one(int&) 和 try_take(int*)。

int main() {
    int stock = 2;
    // TODO 依次传入 stock、&stock、&stock 和 nullptr，打印结果。
    std::cout << "初始库存 " << stock << '\n';
}
