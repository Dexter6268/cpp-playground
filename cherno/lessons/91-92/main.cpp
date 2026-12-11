// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <iostream>
#include <memory>

int main() {
    const std::array<int, 5> values{4, 5, 6, 7, 8};
    // TODO Implement FixedInts and IntList. Record size and capacity after every append.
    // 中文：实现 FixedInts 和 IntList。每追加一个值就记录一次 size 和 capacity。
    std::cout << tutorial::message("待追加 ", "Values to append: ") << values.size()
        << tutorial::message(" 个元素\n", "\n");
}
