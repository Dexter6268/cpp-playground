/*
阶段题 11 · 移交一整块缓冲区

公开骨架起始状态

运行依次打印待实现 IntBuffer。

题目要求与自测

为只存整数的 `IntBuffer` 实现移动构造和移动赋值。它用 `std::unique_ptr<int[]>` 持有数组，另存元素个数，提供 `size()` 和 `data()`，禁用拷贝。这个类需要保证，移动给另一个对象后，来源的大小为 0、地址为 `nullptr`，之后可以再次接受移动赋值。

自测　创建含 `4, 5, 6` 的 A，记录 `A.data()`。用 A 移动构造 B，检查 B 的地址等于原地址、内容完整、A 已清空。再将 B 移动赋值给一个已经有 2 个元素的 C，做同样的检查。最后把 C 移回 A，确认 A 又能使用。如果把两个移动操作都写成 `= default`，刚才哪项自测会暴露问题？

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/11
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/11_int_buffer/main.cpp -o build/cherno/review/11/app &&
    ./build/cherno/review/11/app

配套视频

Move Semantics in C++ — https://www.youtube.com/watch?v=ehMg6zvXuMY
std::move and the Move Assignment Operator — https://www.youtube.com/watch?v=OWNeCTd7yQE
*/

#include <iostream>
#include <memory>
#include <utility>

// TODO 定义 IntBuffer，分别实现移动构造和移动赋值。

int main() {
    // TODO 记录 A 的原始地址，按 A → B → C → A 的顺序转交缓冲区。
    std::cout << "待实现 IntBuffer\n";
}
