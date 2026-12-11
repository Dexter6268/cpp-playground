// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

int main() {
    const bool rounds[]{true, true, false, true, true, true};
    // TODO Write record_round, the loop that calls it, and the final call.
    // 中文：写 record_round、调用循环和最后一次调用。
    std::cout << tutorial::message("循环内场数 ", "Rounds inside the loop: ") << sizeof(rounds) / sizeof(rounds[0])
        << '\n';
}
