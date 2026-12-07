/*
跟课练习 82–84 · 这条短字符串向分配器申请过内存吗？

公开骨架起始状态

运行依次打印待测长度数 3。

动手做

1. 实现 Stats::instance()，用函数内的静态对象保存申请和释放次数。从两处取得它并打印地址。
2. 在骨架给出的 operator new 和 operator delete 中记录成功申请和实际释放的次数。先直接调用这两个函数申请并归还一次，再测 string。
3. 在独立作用域内构造长度为 3、32、256 的普通 std::string，记录构造及析构前后的计数差。先把数字存下来，测量区间结束后再打印。

自测

两处 Stats 地址相同。显式申请和释放各计一次。观察字符串在哪个长度第一次申请额外存储，以及析构后本轮计数是否平衡。短字符串阈值以本机运行结果为准。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/82-84
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/82-84/main.cpp -o build/cherno/lessons/82-84/app && build/cherno/lessons/82-84/app

配套视频

- 82 SINGLETONS in C++ — https://www.youtube.com/watch?v=PPup1yeU45I
- 83 Small String Optimization in C++ — https://www.youtube.com/watch?v=S7oVXMzTo4w
- 84 Track MEMORY ALLOCATIONS the Easy Way in C++ — https://www.youtube.com/watch?v=sLlGEUO_EGE
*/

#include <array>
#include <cstdlib>
#include <iostream>
#include <new>
#include <string>

struct Stats {
    int allocations = 0;
    int deallocations = 0;

    // TODO 实现 instance()，返回同一个函数局部静态对象。
};

void* operator new(std::size_t size) {
    if (void* memory = std::malloc(size == 0 ? 1 : size)) {
        // TODO 记录一次成功申请。
        return memory;
    }
    throw std::bad_alloc{};
}

void operator delete(void* memory) noexcept {
    // TODO 当 memory 非空时，记录一次释放。
    std::free(memory);
}

void operator delete(void* memory, std::size_t) noexcept {
    ::operator delete(memory);
}

int main() {
    const std::array<std::size_t, 3> lengths{3, 32, 256};
    // TODO 校验计数，再逐个构造并析构字符串，记录每个作用域的计数差。
    std::cout << "待测长度数 " << lengths.size() << '\n';
}
