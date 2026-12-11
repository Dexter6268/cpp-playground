// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <chrono>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

int main() {
    const std::vector<std::string> files{"menu.wav", "game.wav", "ui.ogg", "hit.wav", "x"};
    // TODO Write both scans, then measure and record the timing interval.
    // 中文：写两个扫描版本，再测量和记录时间区间。
    std::cout << tutorial::message("文件数 ", "File count: ") << files.size() << '\n';
}
