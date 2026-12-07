/*
跟课练习 100–101 · 让零分和查无此人能被分辨

公开骨架起始状态

运行依次打印表大小 2 2。

动手做

1. 给 map 写一个只读查询函数。自己用 find 和 end 判断是否存在，返回指向已有分数的指针，缺失时返回 nullptr。
2. 写 unordered_map 版本，用相同的三个人名核对两次结果。遍历两张表，观察顺序。
3. 另建一张可修改的表，尝试用下标查询缺失姓名，打印查询前后的大小。对照之前只读函数的结果。

自测

zoe、amy、kim 依次为 0、7、missing。只读查询后大小仍为 2；下标实验会新增 kim。默认 map 顺序是 amy、zoe；无序表只要求每个名字出现一次。分数 0 的指针仍可解引用。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/100-101
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/100-101/main.cpp -o build/cherno/lessons/100-101/app && build/cherno/lessons/100-101/app

配套视频

- 100 Maps in C++ (std::map and std::unordered_map) — https://www.youtube.com/watch?v=KiB0vRi2wlc
- 101 What exactly is NULL? — https://www.youtube.com/watch?v=PksUUwvq-po
*/

#include <iostream>
#include <map>
#include <string>
#include <unordered_map>

int main() {
    const std::map<std::string, int> scores{{"zoe", 0}, {"amy", 7}};
    const std::unordered_map<std::string, int> quick_scores(scores.begin(), scores.end());
    // TODO 给两种表实现只读查询，用相同的三个人名核对查询结果。
    std::cout << "表大小 " << scores.size() << ' ' << quick_scores.size() << '\n';
}
