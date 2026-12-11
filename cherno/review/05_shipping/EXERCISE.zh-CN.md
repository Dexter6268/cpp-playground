# 阶段题 05 · 给现有运费程序增加第四种报价

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能编译运行，但没有输出。

## 题目要求与自测

从本题目录里已有的三种运费规则开始。先找出 `print_price` 在哪一行通过基类引用调用虚函数。新增一种拼单运输，前 2 公斤共 6 元，每多 1 公斤加 3 元，重量沿用原题的正整数约定。把新对象交给同一个 `print_price`。参见 [OOP 运费练习](../../../oop/07_review_shipping.zh-CN.md)。

自测　拼单寄 1、2、3 公斤依次输出 `6 6 9`。让普通、加急、自取、拼单四种方式分别给 3 公斤报价，应依次得到 `11 22 0 9`。再试着临时删去派生类 `charge` 末尾的 `const` 并保留 `override`，观察编译器指出了什么，最后恢复。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/review/05
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/05_shipping/main.cpp -o build/cherno/review/05/app &&
./build/cherno/review/05/app
```

## 配套视频

- [Virtual Functions in C++](https://www.youtube.com/watch?v=oIV2KchSyGQ)
- [Interfaces in C++ (Pure Virtual Functions)](https://www.youtube.com/watch?v=UWAdd13EfM8)
