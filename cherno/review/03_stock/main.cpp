// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

// TODO Implement take_one(int&) and try_take(int*).
// 中文：实现 take_one(int&) 和 try_take(int*)。

int main() {
    int stock = 2;
    // TODO Pass stock, &stock, &stock, and nullptr in order and print the results.
    // 中文：依次传入 stock、&stock、&stock 和 nullptr，打印结果。
    std::cout << tutorial::message("初始库存 ", "Initial stock: ") << stock << '\n';
}
