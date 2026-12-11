// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include "milliseconds.h"

#include <iostream>

int main() {
    [[maybe_unused]] const Milliseconds duration{1250};
    // TODO Use static_cast<double> to convert duration and print the result.
    // 中文：用 static_cast<double> 转换 duration 并打印结果。
    std::cout << tutorial::message("测试时长为 1250 毫秒\n", "Test duration: 1250 ms\n");
}
