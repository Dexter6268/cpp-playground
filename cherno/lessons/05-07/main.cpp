/*
跟课练习 05–07 · 区分编译错误和链接错误

公开骨架起始状态

运行依次打印42。

动手做

1. 按下面的命令查看预处理结果，再分开生成两个目标文件并链接。分别找出预处理结果、目标文件和可执行文件；在预处理结果里找到原来的 main。
2. 故意拼错 main 中调用的函数名，单独编译 main.cpp。记录是哪个阶段报错，然后恢复拼写。
3. 在两个目标文件都成功生成后，自己重写链接命令，先只传 main.o，再补上 answer.o。比较两次诊断。

自测

正常运行打印 42。拼错函数名时编译 main.cpp 失败；漏掉 answer.o 时链接失败。指出第二个实验中编译器为什么接受了函数调用。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/05-07
    g++ -std=c++17 -E cherno/lessons/05-07/main.cpp -o build/cherno/lessons/05-07/main.ii
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/05-07/main.cpp -o build/cherno/lessons/05-07/main.o &&
    g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/05-07/answer.cpp -o build/cherno/lessons/05-07/answer.o &&
    g++ build/cherno/lessons/05-07/main.o build/cherno/lessons/05-07/answer.o -o build/cherno/lessons/05-07/app && build/cherno/lessons/05-07/app

配套视频

- 05 How C++ Works — https://www.youtube.com/watch?v=SfGuIVzE_Os
- 06 How the C++ Compiler Works — https://www.youtube.com/watch?v=3tIqpEmWMLI
- 07 How the C++ Linker Works — https://www.youtube.com/watch?v=H4s55GgAg0I
*/

#include <iostream>

int answer();

int main() {
    std::cout << answer() << '\n';
}
