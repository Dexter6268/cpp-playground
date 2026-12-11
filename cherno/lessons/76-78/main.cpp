// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <any>
#include <array>
#include <iostream>
#include <optional>
#include <string>
#include <utility>
#include <variant>

using Setting = std::variant<int, std::string>;

int main() {
    const std::array<std::pair<std::string, Setting>, 2> settings{{
        {"volume", 0}, {"theme", std::string{"dark"}}
    }};
    // TODO Look up values in a loop, then check types with get_if and any_cast.
    // 中文：写循环查找，再用 get_if 和 any_cast 做类型检查。
    std::cout << tutorial::message("已准备 ", "Prepared ") << settings.size()
        << tutorial::message(" 项配置\n", " settings\n");
}
