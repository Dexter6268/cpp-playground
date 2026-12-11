// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>

int main() {
    int ms = 16;
    // TODO Step through the boundary bug, then fix the condition and handle invalid frames.
    // 中文：先单步确认边界错误，再修正条件并处理无效帧。
    if (ms >= 16) {
        std::cout << "slow\n";
    } else {
        std::cout << "normal\n";
    }
}
