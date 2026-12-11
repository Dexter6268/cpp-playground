// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <iostream>
#include <string_view>
#include <variant>

enum class Error { Syntax, Range };

int main() {
    const std::array<std::string_view, 7> inputs{
        "0", "100", "101", "7x", "", "999999999999999999999", "999999999999999999999x"
    };
    // TODO Parse and log using the current standard. Start with C++17 variant for values and errors.
    // 中文：实现解析并按当前标准输出日志，先用 C++17 的 variant 区分数值和错误。
    std::cout << tutorial::message("待解析 ", "Inputs to parse: ") << inputs.size()
        << tutorial::message(" 项\n", "\n");
}
