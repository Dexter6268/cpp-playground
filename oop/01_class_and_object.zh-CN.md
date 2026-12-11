# 01 类、对象和构造函数

[English](01_class_and_object.md) · [练习源码](01_class_and_object.cpp)

## 动手做

运行 C++ 示例，并对照源码中的 Python 3 示例。给 `Student` 加一个 `add_score(int points)` 方法，用它给 Bob 加 3 分。也可以在 Python 示例里做同样的修改。

## 公开骨架的起始状态

依次输出 `Alice: 85` 和 `Bob: 90`。

## 自测

加分后 Alice 仍为 85，Bob 变为 93。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/01_class_and_object.cpp -o build/oop && ./build/oop
```
