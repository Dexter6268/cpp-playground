// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <vector>

int main() {
    std::vector<int> frames;
    // TODO Reserve capacity, append 16, 33, and 17, and record size and capacity each time.
    // 中文：预留容量，依次追加 16、33、17，每次记录大小和容量。
    // TODO Copy frames, change the copy, and print both containers.
    // 中文：复制 frames 并修改副本，分别打印两个容器。
    std::cout << tutorial::message("初始大小 ", "Initial size: ") << frames.size() << '\n';
}
