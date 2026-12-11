# 02 封装

[English](02_encapsulation.md) · [练习源码](02_encapsulation.cpp)

## 动手做

给 `BankAccount` 加上 `bool withdraw(int amount)`。只允许取出正数，且金额不得超过余额。试着在 `main` 中直接访问 `account.balance_`，观察编译错误后删去这行。

## 公开骨架的起始状态

依次输出 `true`、`false` 和 `50`。

## 自测

从 50 取出 20 应成功，余额为 30。再取 31 或 0 都应失败，余额仍为 30。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/02_encapsulation.cpp -o build/oop-02 && ./build/oop-02
```
