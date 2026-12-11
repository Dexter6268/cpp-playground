# 跟课练习 95–97 · 用三个开关练熟位运算

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `初始掩码 0`。

## 动手做

1. 选一个自己想做的小工具，先列出三个可独立开关的选项。以下验收用播放器的字幕、循环、静音，占无符号整数的第 0、1、2 位。
2. 用左移写出三个掩码。先手写每一步的二进制，再自己实现设置、查询、翻转、清除操作。
3. 从全关开始，打开字幕和静音，翻转循环，清除静音，再翻转循环。每个操作后用程序核对纸上的推演。

## 自测

第一步设置两个选项后，四次记录应为 5、7、3、1。最后字幕开、静音关。同一个开关连续翻转两次应恢复原状态。指出清除操作怎样保留其他位。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/95-97
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/95-97/main.cpp -o build/cherno/lessons/95-97/app && build/cherno/lessons/95-97/app
```

## 配套视频

- [95 How to REALLY learn C++](https://www.youtube.com/watch?v=_zQqN5OYCCM)
- [96 Intro to Binary and Bitwise Operators in C++](https://www.youtube.com/watch?v=KXwRt7og0gI)
- [97 Bitwise AND (&), OR (|), XOR (^) and NOT (~) in C++](https://www.youtube.com/watch?v=HoQhw6_1NAA)
