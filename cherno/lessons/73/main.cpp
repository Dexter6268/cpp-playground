/*
跟课练习 73 · 某个任务是否支持下载进度？

公开骨架起始状态

运行依次打印待实现类型查询。

动手做

1. 从 Job 派生 Download 和 Encode。给 Download 保存下载数量。
2. 实现 try_report。它接收 const Job*，先用 dynamic_cast 检查能否作为 const Download* 使用，再决定是否读取下载数量。
3. 先用 Download 验证成功路径，再传入 Encode 和 nullptr。最后通过一个 const Job* 变量传入 Download，观察调用方指针的静态类型是否影响判断。

自测

前三次依次输出 4、unavailable、unavailable。最后一次仍输出 4。解释为什么 Encode 是有效的 Job，转换成 Download 指针却会失败。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/73
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/73/main.cpp -o build/cherno/lessons/73/app && build/cherno/lessons/73/app

配套视频

- 73 Dynamic Casting in C++ — https://www.youtube.com/watch?v=CiHfz6pTolQ
*/

#include <iostream>

struct Job {
    virtual ~Job() = default;
};

// TODO 定义 Download 与 Encode，并让 Download 保存下载数量。
void try_report(const Job* /*job*/) {
    // TODO 用 dynamic_cast 查询并报告可用的下载进度。
    std::cout << "待实现类型查询\n";
}

int main() {
    try_report(nullptr);
    // TODO 另传入 Download 和 Encode 对象的地址。
}
