# C++ Playground

[English](README.md)

刚开始学 C++，可以先亲手编译并运行一个小程序。之后每学一个概念，就补一段代码，先猜它会怎么运行，再用实际结果检验自己的理解。

The Cherno 是程序员 Yan Chernikov 在 YouTube 上使用的名字。他制作 C++ 教程，也开发游戏引擎 Hazel。他的 C++ 系列从配置编译器讲起，逐步介绍对象、容器等概念。这里的跟课题可以在看完对应视频后动手做。 [The Cherno 的频道](https://www.youtube.com/@TheCherno) · [C++ 播放列表](https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb)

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
