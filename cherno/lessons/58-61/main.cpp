// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include "filters.h"
#include <array>
#include <iostream>

int main() {
    const std::array<int, 4> samples{8, 12, 15, 20};
    std::cout << tutorial::message("样本数 ", "Sample count: ") << samples.size() << '\n';
    // TODO Count with audio::keep, video::keep, and a lambda that captures the threshold.
    // 中文：用 audio::keep、video::keep 和捕获阈值的 Lambda 分别统计。
}
