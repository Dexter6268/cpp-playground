// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

int main() {
    unsigned int options = 0;
    // TODO Define masks for subtitles, looping, and mute. Set, test, toggle, and clear one option.
    // 中文：为字幕、循环、静音分配掩码，依次设置、查询、翻转和清除一个选项。
    std::cout << tutorial::message("初始掩码 ", "Initial mask: ") << options << '\n';
}
