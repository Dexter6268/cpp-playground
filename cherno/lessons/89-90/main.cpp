// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <iostream>
#include <memory>
#include <utility>

int main() {
    const std::array<int, 3> samples{4, 5, 6};
    // TODO Store the samples in IntBuffer from review 11, compare addresses, and count each kind of move.
    // 中文：用阶段题 11 的 IntBuffer 保存样本，比较移动前后的地址，分别统计两类移动操作。
    std::cout << tutorial::message("待移交 ", "Integers to move: ") << samples.size()
        << tutorial::message(" 个整数\n", "\n");
}
