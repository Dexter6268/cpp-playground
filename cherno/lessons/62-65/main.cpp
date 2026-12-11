// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

int main() {
    const int rows[2][3]{{3, 1, 2}, {9, 0, 4}};
    // TODO Give each row a thread and a separate result slot. Wait for both threads before sorting.
    // 中文：为每一行建立线程和独立的结果位置，等待两项工作完成后排序。
    std::cout << tutorial::message("第一行的首项 ", "First value in row one: ") << rows[0][0] << '\n';
    // TODO Include thread startup and joining in the timing, then compare sums with the single-threaded version.
    // 中文：记录涵盖线程启动和等待的时间，再与单线程版比较求和结果。
}
