# 跟课练习 33–35 · 只读对象怎样记录读取次数？

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能编译运行，但没有输出。

## 动手做

1. 写 Probe，先用成员初始化列表设置常量 id 和读数。给 id、read、read_count 写 const 查询，用一个 const Probe 做调用测试。
2. 在 read 中加入访问次数统计，先看普通成员会收到什么诊断，再用 mutable 只放开计数成员。
3. 再做一个单独的编译实验，把常量 id 的初始化挪进构造函数体并尝试赋值。恢复正确写法后运行。

## 自测

编号 7、读数 23 的对象读取两次，得到 23 23；次数从 0 到 2，编号仍为 7。说明两个编译错误分别来自哪条限制。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/33-35
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/33-35/main.cpp -o build/cherno/lessons/33-35/main && ./build/cherno/lessons/33-35/main
```

## 配套视频

- [33 CONST in C++](https://www.youtube.com/watch?v=4fJBrditnJU)
- [34 The Mutable Keyword in C++](https://www.youtube.com/watch?v=bP9z3H3cVMY)
- [35 Member Initializer Lists in C++ (Constructor Initializer List)](https://www.youtube.com/watch?v=1nfuYMXjZsA)
