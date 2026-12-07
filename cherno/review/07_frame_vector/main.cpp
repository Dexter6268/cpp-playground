/*
阶段题 07 · 保存帧耗时，给编辑操作留一份副本

公开骨架起始状态

运行依次打印初始大小 0。

题目要求与自测

创建空的 `std::vector<int>`，调用 `reserve(3)`，记下此时的大小和容量。依次追加 `16, 33, 17`，每次记录大小和容量。然后复制整个容器，将副本中间的一帧改成 15。

自测　预留空间后大小应为 0，容量至少为 3。三次追加后大小依次为 1、2、3，容量保持在刚才记录的值。最后分别打印两个容器，应得到 `16 33 17` 和 `16 15 17`。如果一开始把 `reserve(3)` 换成 `resize(3)`，暂时保留同样的三次追加，先预测再打印六个元素。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/07
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/07_frame_vector/main.cpp -o build/cherno/review/07/app &&
    ./build/cherno/review/07/app

配套视频

Copying and Copy Constructors — https://www.youtube.com/watch?v=BvR1Pgzzr38
Dynamic Arrays in C++ — https://www.youtube.com/watch?v=PocJ5jXv8No
Optimizing the Usage of std::vector — https://www.youtube.com/watch?v=HcESuwmlHEY
*/

#include <iostream>
#include <vector>

int main() {
    std::vector<int> frames;
    // TODO 预留容量，依次追加 16、33、17，每次记录大小和容量。
    // TODO 复制 frames 并修改副本，分别打印两个容器。
    std::cout << "初始大小 " << frames.size() << '\n';
}
