// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <cstring>
#include <iostream>

int main() {
    const float original = 1.25f;
    std::array<unsigned char, sizeof(original)> bytes{};
    // TODO Copy the bytes of original into bytes with memcpy, then copy them back into a float.
    // 中文：用 memcpy 将 original 的字节存入 bytes，再原样还原到一个 float。
    std::cout << tutorial::message("存储所需字节数 ", "Bytes required: ") << bytes.size() << '\n';
    // TODO Tag the active union member, then store and display 7 and 1.25f in order.
    // 中文：为 union 的当前成员配一个类型标签，依次存入并显示 7 和 1.25f。
}
