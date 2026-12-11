# 04 继承

[English](04_inheritance.md) · [练习源码](04_inheritance.cpp)

## 动手做

写一个继承自 `Animal` 的 `Cat` 类，用名字初始化基类，再添加一个调用继承来的 `name()` 的 `meow()` 方法。

## 公开骨架的起始状态

依次输出 `Wangcai` 和 `Wangcai: woof`。

## 自测

构造 `Cat cat{"Mimi"}`。调用 `name()` 得到 `Mimi`，调用 `meow()` 输出 `Mimi: meow`。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/04_inheritance.cpp -o build/oop-04 && ./build/oop-04
```
