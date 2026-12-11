// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <iostream>
#include <string>

enum class State { Empty, Occupied, Deleted };

struct Slot {
    State state = State::Empty;
    std::string word;
};

int main() {
    std::array<Slot, 26> slots{};
    // TODO Implement insert, lookup, and erase. Use buzz and jazz to test wraparound after a collision.
    // 中文：实现插入、查找和删除。用 buzz、jazz 检查遇到碰撞时如何跨过数组末尾。
    std::cout << tutorial::message("空槽数量 ", "Empty slots: ") << slots.size() << '\n';
}
