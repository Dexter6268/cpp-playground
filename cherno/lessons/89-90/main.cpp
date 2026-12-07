/*
跟课练习 89–90 · 移动构造和移动赋值各做了一次什么？

公开骨架起始状态

运行依次打印待移交 3 个整数。

动手做

1. 复用 ../../review/11_int_buffer/main.cpp 的 IntBuffer 接口。先写移动构造，保存来源缓冲区地址，再用 std::move 构造新对象，核对内容和地址。
2. 写移动赋值，把这个对象移入一个已经持有数组的目标。先画出操作前的两段存储，再决定应该释放哪一段、转交哪一段。
3. 给两种操作分别加一次日志，观察 std::move 调用处实际选中了哪一种操作。

自测

移动构造和移动赋值各一次。4、5、6 保留在最初的缓冲区地址上，两个来源都满足 IntBuffer 的空状态约定。第二次转交时原目标的数组恰好释放一次。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/89-90
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/89-90/main.cpp -o build/cherno/lessons/89-90/app && build/cherno/lessons/89-90/app

配套视频

- 89 Move Semantics in C++ — https://www.youtube.com/watch?v=ehMg6zvXuMY
- 90 std::move and the Move Assignment Operator in C++ — https://www.youtube.com/watch?v=OWNeCTd7yQE
*/

#include <array>
#include <iostream>
#include <memory>
#include <utility>

int main() {
    const std::array<int, 3> samples{4, 5, 6};
    // TODO 用阶段题 11 的 IntBuffer 保存样本，比较移动前后的地址，分别统计两类移动操作。
    std::cout << "待移交 " << samples.size() << " 个整数\n";
}
