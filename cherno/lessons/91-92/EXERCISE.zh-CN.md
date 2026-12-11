# 跟课练习 91–92 · 写一个能长大的整数容器

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `待追加 5 个元素`。

## 动手做

1. 先用内建数组实现 `FixedInts<N>`，自己写下标操作和 size()。填入三个数再读回。
2. 实现 IntList，从空数组开始。先写容量足够时的追加，再写容量满时的分支：申请更大的数组，把已有整数逐个复制过去，最后接管新数组。
3. 每次追加后打印 size 和 capacity，并读回所有值。让第一次容量变成 1，以后满了就翻倍。写明下标合法范围。

## 自测

`FixedInts<3>` 能按顺序读回 4、5、6。IntList 追加 4 到 8 后，容量依次为 1、2、4、4、8，大小依次为 1 到 5。解释前者的长度在哪里决定，后者在什么时候才搬迁元素。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/91-92
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/91-92/main.cpp -o build/cherno/lessons/91-92/app && build/cherno/lessons/91-92/app
```

## 配套视频

- [91 ARRAY - Making DATA STRUCTURES in C++](https://www.youtube.com/watch?v=TzB5ZeKQIHM)
- [92 VECTOR/DYNAMIC ARRAY - Making DATA STRUCTURES in C++](https://www.youtube.com/watch?v=ryRf4Jh_YC0)
