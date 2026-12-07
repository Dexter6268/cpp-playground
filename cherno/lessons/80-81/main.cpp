/*
跟课练习 80–81 · 比较复制子串与借用子串

公开骨架起始状态

运行依次打印文件数 5。

动手做

1. 写循环统计 .wav 文件。先用 string::substr 得到后缀，再用 string_view::substr 取相同范围。处理短于后缀长度的名字。
2. 用 steady_clock 为两次扫描各记录开始、结束时间，在同一条时间轴上画出两个区间。原字符串要活到所有视图用完。
3. 换成长路径，分别观察取四字符后缀和取长子串的情况。可以重复扫描来放大测量区间。

自测

给定样本应匹配 3 个，空批次匹配 0 个。两种写法的计数一致。指出哪种写法创建了独立字符串，哪种仍在读取原字符串。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/80-81
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/80-81/main.cpp -o build/cherno/lessons/80-81/app && build/cherno/lessons/80-81/app

配套视频

- 80 How to make your STRINGS FASTER in C++! — https://www.youtube.com/watch?v=ZO68JEgoPeg
- 81 VISUAL BENCHMARKING in C++ (how to measure performance visually) — https://www.youtube.com/watch?v=xlAH4dbMVnU
*/

#include <chrono>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

int main() {
    const std::vector<std::string> files{"menu.wav", "game.wav", "ui.ogg", "hit.wav", "x"};
    // TODO 写两个扫描版本，再测量和记录时间区间。
    std::cout << "文件数 " << files.size() << '\n';
}
