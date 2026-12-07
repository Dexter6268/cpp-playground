/*
跟课练习 18–20 · 让两个计分器各自保存分数

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 自己写 class ScoreBoard。将总分放进私有成员，提供公开的 add 和 total。add 接收一个 ScoreEvent，只接受正分。
2. 构造两个对象，只给一个发送 3、-2、4 三项。预测另一个的分数。
3. 临时把 ScoreEvent 的 struct 改成 class，把其余声明原样保留，观察调用方的初始化还能否通过。再显式声明 public，检查结果。

自测

两对象总分是 7 和 0。默认访问权限实验完成后，恢复 struct 写法，说明哪些数据由 ScoreBoard 自己保护。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/18-20
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/18-20/main.cpp -o build/cherno/lessons/18-20/main && ./build/cherno/lessons/18-20/main

配套视频

- 18 CLASSES in C++ — https://www.youtube.com/watch?v=2BP8NhxjrO0
- 19 CLASSES vs STRUCTS in C++ — https://www.youtube.com/watch?v=fLgTtaqqJp0
- 20 How to Write a C++ Class — https://www.youtube.com/watch?v=3dHBFBw13E0
*/

#include <iostream>

struct ScoreEvent {
    int points;
};

// TODO 实现 ScoreBoard，让每个对象记录自己的总分。

int main() {
    // TODO 给第一个计分器依次传入 {3}、{-2}、{4}，输出两个计分器各自的总分。
}
