// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>
#include <string>

int main() {
    char label[] = "HUD";
    std::string copy(label);
    // TODO Modify the array and the copy separately, then check the length and terminator.
    // 中文：分别修改数组与副本，再检查字符数和结束符。
    std::cout << label << ' ' << copy << '\n';
}
