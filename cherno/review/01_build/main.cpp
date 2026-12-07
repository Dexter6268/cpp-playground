/*
阶段题 01 · 为什么两个文件都编译成功，程序仍可能构建失败？

公开骨架起始状态

骨架可以编译链接，但没有输出。补上 twice 的调用后，再漏掉目标文件才会观察到预期的链接失败。

题目要求与自测

本题的三个文件在 01_build（01_build/） 目录中。在 `twice.h` 声明 `int twice(int value);`，在 `twice.cpp` 包含这个头文件并实现函数。在 `main.cpp` 包含头文件和 `<iostream>`，调用 `twice(-3)` 并打印结果。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/01
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/review/01_build/main.cpp -o build/cherno/review/01/main.o &&
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/review/01_build/twice.cpp -o build/cherno/review/01/cherno_twice.o &&
    g++ build/cherno/review/01/main.o build/cherno/review/01/cherno_twice.o -o build/cherno/review/01/app &&
    ./build/cherno/review/01/app

自测　正常构建应输出 `-6`。然后单独运行下面这条命令，只给链接器第一个目标文件，观察预期的链接失败。用一句话解释头文件已经被包含，为什么链接时仍然需要第二个目标文件。

    g++ build/cherno/review/01/main.o -o build/cherno/review/01/only_main

配套视频

How the C++ Compiler Works — https://www.youtube.com/watch?v=3tIqpEmWMLI
How the C++ Linker Works — https://www.youtube.com/watch?v=H4s55GgAg0I
C++ Header Files — https://www.youtube.com/watch?v=9RJTQmK0YPI
*/

int main() {
    // TODO 包含公共头文件并调用 twice，打印结果。
}
