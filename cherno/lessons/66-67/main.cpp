/*
跟课练习 66–67 · 查看对象的字节，并标记联合体当前保存的值

公开骨架起始状态

运行依次打印存储所需字节数 4。

动手做

1. 先把 1.25f 转成 int，打印转换结果。再用 memcpy 把同一个 float 的字节复制到 bytes，逐个打印字节的数值。把字节复制回另一个 float。
2. 写一个同时包含 int 和 float 成员的 union，打印两个成员的地址，观察它们如何共用存储。再给它配一个类型标签。
3. 实现两个设置操作，写入对应成员并更新标签。写一个显示函数，只读取标签指出的当前成员。

自测

数值转换的结果是 1，字节复制往返的结果是 1.25f。字节数等于 sizeof(float)，顺序以本机为准。联合体依次写入整数 7 和浮点数 1.25，显示 int 7 和 float 1.25。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/66-67
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/66-67/main.cpp -o build/cherno/lessons/66-67/app && build/cherno/lessons/66-67/app

配套视频

- 66 Type Punning in C++ — https://www.youtube.com/watch?v=8egZ_5GA9Bc
- 67 Unions in C++ — https://www.youtube.com/watch?v=6uqU9Y578n4
*/

#include <array>
#include <cstring>
#include <iostream>

int main() {
    const float original = 1.25f;
    std::array<unsigned char, sizeof(original)> bytes{};
    // TODO 用 memcpy 将 original 的字节存入 bytes，再原样还原到一个 float。
    std::cout << "存储所需字节数 " << bytes.size() << '\n';
    // TODO 为 union 的当前成员配一个类型标签，依次存入并显示 7 和 1.25f。
}
