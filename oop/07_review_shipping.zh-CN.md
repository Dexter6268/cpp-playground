# 07 运费计算

[English](07_review_shipping.md) · [练习源码](07_review_shipping.cpp)

## 动手做

重量以整公斤计，取正整数，金额也用整数表示。普通运输收费 `5 + 2 * 重量`，加急运输收费 `10 + 4 * 重量`。写一个接收基类 `const` 引用的报价函数，调用运输方式的计算方法并输出结果。用同一个函数为免费自取报价。

## 公开骨架的起始状态

可以编译运行，没有输出。

## 自测

用同一个函数分别调用普通、加急、自取三种规则。3 公斤时依次输出 `11`、`22`、`0`，1 公斤时依次输出 `7`、`14`、`0`。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/07_review_shipping.cpp -o build/review_shipping && ./build/review_shipping
```
