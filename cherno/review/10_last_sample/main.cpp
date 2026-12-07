/*
阶段题 10 · 0 毫秒与没有记录

公开骨架起始状态

运行依次打印初始场景数 0。

题目要求与自测

用 `std::map<std::string, int>` 保存各场景最后一次采样。实现只读查询 `find_last`，返回 `std::optional<int>`。写入同名场景时覆盖旧值。给调用方写一小段输出逻辑，有记录打印毫秒数，缺失打印 `missing`。

自测　依次写入 `menu 0`、`game 23`、`game 18`。查询 `menu`、`game`、`intro` 应依次打印 `0`、`18`、`missing`。连续查询两次 `intro`，表的大小仍为 2。试着把查询参数写成对表的 `const` 引用，检查你的访问方式是否还能编译。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/10
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/10_last_sample/main.cpp -o build/cherno/review/10/app &&
    ./build/cherno/review/10/app

配套视频

How to Deal with Optional Data in C++ — https://www.youtube.com/watch?v=UAAiwObNhQ0
Maps in C++ — https://www.youtube.com/watch?v=KiB0vRi2wlc
*/

#include <iostream>
#include <map>
#include <optional>
#include <string>

// TODO 用只读查询 find_last 区分 0 和缺失值。

int main() {
    std::map<std::string, int> samples;
    // TODO 写入 menu、game 的样例数据，再查询 menu、game、intro。
    std::cout << "初始场景数 " << samples.size() << '\n';
}
