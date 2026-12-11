// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <map>
#include <string>
#include <unordered_map>

int main() {
    const std::map<std::string, int> scores{{"zoe", 0}, {"amy", 7}};
    const std::unordered_map<std::string, int> quick_scores(scores.begin(), scores.end());
    // TODO Add read-only lookups for both maps and verify both using the same three names.
    // 中文：给两种表实现只读查询，用相同的三个人名核对查询结果。
    std::cout << tutorial::message("表大小 ", "Map sizes: ") << scores.size() << ' ' << quick_scores.size()
        << '\n';
}
