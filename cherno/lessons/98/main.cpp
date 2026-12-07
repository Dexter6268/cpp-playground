/*
跟课练习 98 · 把哈希集合的需求变成验收样例

公开骨架起始状态

运行依次打印空槽数量 26。

动手做

1. 看到视频 3:30 的作业要求，可在作者开始实现前暂停。先画 26 个槽，写出最后一个字母到槽位的映射。
2. 自己写插入和查询。让 buzz 与 jazz 从同一个槽开始，用向后探查处理碰撞；走到末尾时回到开头。
3. 加删除。用 Empty、Occupied、Deleted 区分三种槽；查询经过 Deleted 时继续探查。插入可以复用已删除槽，但仍要检查后面是否已有同一个词。每次最多探查 26 次。

自测

buzz、jazz 能同时查到；重复插入 jazz 不增加数量。删掉 buzz 后仍能查到 jazz，再插入 jazz 也不增加数量。填满后插入第 27 个不同单词要失败并返回。用这些用例指出探查在哪些情况下应停止。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/98
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/98/main.cpp -o build/cherno/lessons/98/app && build/cherno/lessons/98/app

配套视频

- 98 I did a C++ University Assignment — https://www.youtube.com/watch?v=kQsHF7C-FUY
*/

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
    // TODO 实现插入、查找和删除。用 buzz、jazz 检查遇到碰撞时如何跨过数组末尾。
    std::cout << "空槽数量 " << slots.size() << '\n';
}
