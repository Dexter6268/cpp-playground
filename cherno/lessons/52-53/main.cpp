// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <utility>
#include <vector>

// TODO Start with a regular function, verify it, then turn it into a template.
// 中文：从普通函数开始，验证后再改成模板。

int main() {
    const std::vector<int> samples{7, -2, 7};
    // TODO Call the function, then try a single element and an all-negative sample.
    // 中文：调用函数，再加单元素和全负数样例。
    std::cout << tutorial::message("样本数 ", "Sample count: ") << samples.size() << '\n';
}
