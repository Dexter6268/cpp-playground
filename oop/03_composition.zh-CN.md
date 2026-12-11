# 03 组合

[English](03_composition.md) · [练习源码](03_composition.cpp)

## 动手做

给 `Engine` 和 `Car` 各添加一个 `stop()`。让 `Car::stop()` 调用自己发动机的 `stop()`。源码中的 Python 3 示例演示了同样的组合关系。

## 公开骨架的起始状态

输出 `true false`。

## 自测

启动第一辆车后，两辆车的状态分别为 `true false`。停止第一辆车后，应得到 `false false`。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/03_composition.cpp -o build/oop-03 && ./build/oop-03
```
