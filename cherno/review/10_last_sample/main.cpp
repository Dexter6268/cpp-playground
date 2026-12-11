// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <map>
#include <optional>
#include <string>

// TODO Write a read-only find_last that distinguishes 0 from a missing value.
// 中文：用只读查询 find_last 区分 0 和缺失值。

int main() {
    std::map<std::string, int> samples;
    // TODO Insert the samples for menu and game, then query menu, game, and intro.
    // 中文：写入 menu、game 的样例数据，再查询 menu、game、intro。
    std::cout << tutorial::message("初始场景数 ", "Initial scene count: ") << samples.size() << '\n';
}
