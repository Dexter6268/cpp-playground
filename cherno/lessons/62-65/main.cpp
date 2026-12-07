/*
跟课练习 62–65 · 并行统计两行数据，再给结果排序

公开骨架起始状态

运行依次打印第一行的首项 3。

动手做

1. 先写函数用下标求二维数组的一行之和，并在主线程验证两行结果。
2. 启动两个 std::thread，每个线程算一行，写到自己的结果位置。主线程在两个 join 之后才读取结果。
3. 用 steady_clock 在启动前和两个 join 后各取一次时间。最后用 std::sort 按行和降序排序，行号要随行和一起移动。

自测

单线程和双线程算得的和分别为 6 和 13。排序后先打印 1 13，再打印 0 6。说出计时区间包含哪些操作。用这两行小数据可以验证正确性，耗时由实际运行决定。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/62-65
    g++ -std=c++17 -Wall -Wextra -pedantic -pthread cherno/lessons/62-65/main.cpp -o build/cherno/lessons/62-65/app && build/cherno/lessons/62-65/app

配套视频

- 62 Threads in C++ — https://www.youtube.com/watch?v=wXBcwHwIt_I
- 63 Timing in C++ — https://www.youtube.com/watch?v=oEx5vGNFrLk
- 64 Multidimensional Arrays in C++ (2D arrays) — https://www.youtube.com/watch?v=gNgUMA_Ur0U
- 65 Sorting in C++ — https://www.youtube.com/watch?v=x0uUKWJzSO4
*/

#include <iostream>

int main() {
    const int rows[2][3]{{3, 1, 2}, {9, 0, 4}};
    // TODO 为每一行建立线程和独立的结果位置，等待两项工作完成后排序。
    std::cout << "第一行的首项 " << rows[0][0] << '\n';
    // TODO 记录涵盖线程启动和等待的时间，再与单线程版比较求和结果。
}
