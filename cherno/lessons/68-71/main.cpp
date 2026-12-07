/*
跟课练习 68–71 · 调试一批经过基类接口交付的任务

公开骨架起始状态

运行依次打印任务 1、任务 2、任务 3。

动手做

1. 写 Job 和 Download 的构造、析构日志。用 unique_ptr<Job> 持有 Download，并在 Job 里声明虚析构函数。在运行前写下离开作用域时的析构顺序。
2. 改写 report，让它借用 Job，输出三项任务的进度。对第 2 项比较 1 / 4 和 static_cast<double>(1) / 4，确认转换放在除法之前。
3. 在 report 调用处设条件断点 id == 2。再单独试一次日志断点，记录 id 并继续执行。GDB 可用断点命令 silent、print id、continue。

自测

报告编号 1、2、3，第 2 项进度为 0.25。条件断点只停第 2 项，日志断点记录三项。析构先 Download 后 Job。说明智能指针负责哪一步，report 借用的引用在哪段时间内有效。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/68-71
    g++ -std=c++17 -Wall -Wextra -pedantic -g -O0 cherno/lessons/68-71/main.cpp -o build/cherno/lessons/68-71/app && build/cherno/lessons/68-71/app

安装 GDB 后可以在项目根目录运行 `gdb -ex "break report if id == 2" -ex run build/cherno/lessons/68-71/app`。在断点处输入 `print id` 查看编号，输入 `continue` 继续，最后用 `quit` 退出。

配套视频

- 68 Virtual Destructors in C++ — https://www.youtube.com/watch?v=jELbKhGkEi0
- 69 Casting in C++ — https://www.youtube.com/watch?v=pWZS1MtxI-A
- 70 Conditional and Action Breakpoints in C++ — https://www.youtube.com/watch?v=9ncNA6Co2Nk
- 71 Safety in modern C++ and how to teach it — https://www.youtube.com/watch?v=CWglkNBUmD4
*/

#include <iostream>

// TODO 定义 Job 和 Download，让此函数也接收所报告任务的只读基类引用。
void report(int id) {
    std::cout << "任务 " << id << '\n';
}

int main() {
    // TODO 用基类智能指针持有 Download，并记录构造及析构顺序。
    for (int id = 1; id <= 3; ++id) {
        report(id);
    }
}
