# 跟课练习 52–53 · 同一个函数怎样给出两个端点？

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `样本数 3`。

## 动手做

1. 写一个接收 `std::vector<int>` 只读引用的普通函数，用循环求最小值和最大值，先通过两个输出引用交给调用方。
2. 改成返回 pair，用 first 和 second 读取。对照两种调用方式。
3. 把函数改成模板，再测 double。输入约定至少一个元素。

## 自测

{7, -2, 7} 得到 -2 和 7，{2.5} 的两个端点都为 2.5。再用全负数检查最大值的初始值。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/52-53
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/52-53/main.cpp -o build/cherno/lessons/52-53/app && build/cherno/lessons/52-53/app
```

## 配套视频

- [52 How to Deal with Multiple Return Values in C++](https://www.youtube.com/watch?v=3cm0VckC8q0)
- [53 Templates in C++](https://www.youtube.com/watch?v=I-hZkUa9mIs)
