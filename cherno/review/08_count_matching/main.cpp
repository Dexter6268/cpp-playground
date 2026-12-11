// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <vector>

// TODO Implement count_matching and a regular function that tests for even numbers.
// 中文：在这里实现 count_matching 和判断偶数的普通函数。

int main() {
    const std::vector<int> samples{8, 12, 12, 21};
    // TODO Pass a regular function, a lambda capturing by value, and one capturing by reference.
    // 中文：分别传入普通函数、按值捕获和按引用捕获的 Lambda。
    std::cout << tutorial::message("样本数 ", "Sample count: ") << samples.size() << '\n';
}
