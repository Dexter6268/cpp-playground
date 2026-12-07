/*
跟课练习 79 · 先启动两个任务，再等待结果

公开骨架起始状态

运行依次打印3 3。

动手做

1. 写函数给一批整数求和。先在主线程串行处理两批。
2. 用 std::async 和 std::launch::async 启动两项任务。把两个 future 都保存下来，再分别 get。
3. 把第一次 get 移到第二次启动之前。画出两种顺序，说明哪种允许任务重叠。

自测

两批的和分别为 6 和 13，空批返回 0。等待位置改变时，结果相同。指出哪一次 get 会阻止第二项任务启动。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/79
    g++ -std=c++17 -Wall -Wextra -pedantic -pthread cherno/lessons/79/main.cpp -o build/cherno/lessons/79/app && build/cherno/lessons/79/app

配套视频

- 79 How to make C++ run FASTER (with std::async) — https://www.youtube.com/watch?v=5HWCsmE9DrE
*/

#include <future>
#include <iostream>
#include <vector>

int main() {
    const std::vector<int> first{3, 1, 2};
    const std::vector<int> second{9, 0, 4};
    // TODO 写求和函数，再验证串行和并行结果。
    std::cout << first.size() << ' ' << second.size() << '\n';
}
