/*
跟课练习 88 · 两个带副作用的实参先算哪一个？

公开骨架起始状态

骨架运行原表达式，可以输出 1 2 或 2 1。

动手做

1. 先写下 emit(next(), next()) 可能的输出，再运行并记录实际顺序。
2. 在两条独立语句中分别生成并保存结果，再传给 emit。
3. 调换两条计算语句，预测并验证输出，最后恢复预期顺序。

自测

C++17 下原写法允许 1 2 和 2 1。拆成两条语句后的预期版本始终输出 1 2。解释一次运行为什么无法排除另一种顺序。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/88
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/88/main.cpp -o build/cherno/lessons/88/app && build/cherno/lessons/88/app

配套视频

- 88 Argument Evaluation Order in C++ — https://www.youtube.com/watch?v=qYxTP7wrCho
*/

#include <iostream>

int next() {
    static int count = 0;
    return ++count;
}

void emit(int first, int second) {
    std::cout << first << ' ' << second << '\n';
}

int main() {
    // TODO 独立记录两次调用的结果，明确它们的先后顺序。
    emit(next(), next());
}
