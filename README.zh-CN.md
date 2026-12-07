# C++ Playground

[English](README.md)

一套中文 C++ 练习。题目把关键实现留给学习者，源码里附有动手步骤、预期结果和构建命令。

## 三个练习系列

| 系列 | 内容 |
| --- | --- |
| [The Cherno 跟课练习](cherno/lessons/README.zh-CN.md) | 跟随第 01–115 集，从编译、对象和容器练到工程与生命周期 |
| [The Cherno 阶段与总体复习](cherno/review/README.zh-CN.md) | 12 道复习题，从分文件构建到综合帧耗时报告 |
| [面向对象编程（OOP）](oop/README.zh-CN.md) | 5 个入门示例和 3 个综合练习，包含 C++ 与 Python 对照示例 |

## 开始练习

安装支持 C++17 的编译器。下面用 GCC 构建 OOP 的第一题。其余练习请按题面给出的命令构建，多文件题目需一起编译。

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/01_class_and_object.cpp -o build/oop-01
./build/oop-01
```

桌面、Web、HTTP 和较新标准库的实验在题面中列出额外依赖和版本要求。

## 分支

GitHub 上的 `main` 提供题面、教学示例和待补全的骨架。开始练习时，可以在自己的本地副本中创建分支。仓库维护者的进度保存在本地 `zcy`。
