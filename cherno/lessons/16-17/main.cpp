/*
跟课练习 16–17 · 同一份库存怎样通过地址和引用扣减？

公开骨架起始状态

两个空实现让四次调用都返回 false，打印 0 0 0 0，库存仍为 2。

动手做

1. 写 take_one，让它通过引用修改原来的库存。先预测库存为 2、0 时分别返回什么。
2. 写 try_take。传入空指针时提前返回；有库存地址时，把地址所指的整数交给 take_one。
3. 在调用前打印库存变量的地址，并在函数里打印引用参数的地址。用这两处输出来解释为何修改会反映到 main。

自测

骨架四次调用依次返回 1 1 0 0，库存最后为 0。空指针时不会尝试读取库存。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/16-17
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/16-17/main.cpp -o build/cherno/lessons/16-17/main && ./build/cherno/lessons/16-17/main

配套视频

- 16 POINTERS in C++ — https://www.youtube.com/watch?v=DTxHyVn0ODg
- 17 REFERENCES in C++ — https://www.youtube.com/watch?v=IzoFn3dfsPA
*/

#include <iostream>

bool take_one(int& /*stock*/) {
    // TODO 扣减库存并报告操作结果。
    return false;
}

bool try_take(int* /*stock*/) {
    // TODO 处理查找结果，复用 take_one。
    return false;
}

int main() {
    int stock = 2;
    std::cout << take_one(stock) << ' ' << try_take(&stock) << ' '
              << try_take(&stock) << ' ' << try_take(nullptr) << '\n';
    std::cout << stock << '\n';
}
