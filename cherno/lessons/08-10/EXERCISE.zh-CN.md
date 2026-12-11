# 跟课练习 08–10 · 用变量、函数和头文件计算像素数

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

运行先打印两个输入值 7 4。

## 动手做

1. 在 main 用两个 int 保存宽与高。先直接计算乘积并打印。
2. 实现只负责计算的 pixels 函数。把声明放在 pixels.h、定义放在 pixels.cpp，main 通过头文件调用。按下面的命令分别编译再链接。
3. 修改宽和高，给两个不同输入核对结果。任选一个形参改名，判断头文件里的形参名是否也必须跟着改。

## 自测

宽 7、高 4 时输出 28；宽 0、高 4 时输出 0。解释调用方需要看到函数的哪些信息。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/08-10
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/08-10/main.cpp -o build/cherno/lessons/08-10/main.o &&
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/08-10/pixels.cpp -o build/cherno/lessons/08-10/pixels.o &&
g++ build/cherno/lessons/08-10/main.o build/cherno/lessons/08-10/pixels.o -o build/cherno/lessons/08-10/pixels && ./build/cherno/lessons/08-10/pixels
```

同目录文件为 pixels.h 和 pixels.cpp。

## 配套视频

- [08 Variables in C++](https://www.youtube.com/watch?v=zB9RI8_wExo)
- [09 Functions in C++](https://www.youtube.com/watch?v=V9zuox47zr0)
- [10 C++ Header Files](https://www.youtube.com/watch?v=9RJTQmK0YPI)
