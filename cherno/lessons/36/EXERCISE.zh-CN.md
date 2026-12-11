# 跟课练习 36 · 用条件表达式给状态选值

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能编译运行，但没有输出。

## 动手做

1. 写函数接收整数编号，先用 if/else 选择 ready 或 invalid 并返回。编号非负时为 ready。
2. 用三元运算符直接给状态变量初始化。在 main 写三次调用，对照改写前后的结果。

## 自测

编号 -1、0、3 依次得到 invalid、ready、ready。说出条件为真时返回哪个值，并检查零这一边界。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/36
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/36/main.cpp -o build/cherno/lessons/36/app && build/cherno/lessons/36/app
```

## 配套视频

- [36 Ternary Operators in C++ (Conditional Assignment)](https://www.youtube.com/watch?v=ezqsL-st8qg)
