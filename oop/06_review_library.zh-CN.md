# 06 图书借阅

[English](06_review_library.md) · [练习源码](06_review_library.cpp)

## 动手做

每本书有唯一书名，初始为未借出，并独立记录自己的借阅状态。图书馆拥有多本书，调用者通过公开方法按书名借阅、归还或查询。重复借出、归还未借出的书、操作不存在的书都应失败。可在 `main` 中直接写出书目。

## 公开骨架的起始状态

可以编译运行，没有输出。

## 自测

加入 *C++ Primer* 和 *Python Crash Course*。第一次借 *C++ Primer* 成功，第二次失败，另一本仍可借。操作不存在的 *Ender’s Game* 应失败。归还 *C++ Primer* 成功，再归还失败，之后还应能重新借出。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/06_review_library.cpp -o build/review_library && ./build/review_library
```
