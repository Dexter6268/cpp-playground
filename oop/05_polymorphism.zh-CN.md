# 05 运行时多态

[English](05_polymorphism.md) · [练习源码](05_polymorphism.cpp)

## 动手做

添加 `Triangle`，面积为底乘高除以 2。把它传给现有的 `show_area`。临时去掉 `Triangle::area` 的 `const` 并保留 `override`，观察编译器的诊断后还原。

## 公开骨架的起始状态

依次输出 `12` 和约 `12.5664`。

## 自测

底为 3、高为 4 的三角形输出面积 6。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/05_polymorphism.cpp -o build/oop-05 && ./build/oop-05
```
