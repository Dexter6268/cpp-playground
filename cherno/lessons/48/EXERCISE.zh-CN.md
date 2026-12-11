# 跟课练习 48 · 让函数记住最长连胜

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `循环内场数 6`。

## 动手做

1. 写 record_round(bool won)，返回截至本轮的最长连胜。先用普通局部变量保存当前连胜和最长连胜。
2. 在 main 写循环记录六场结果，然后在循环外再记录一场负局。
3. 只改变量声明，让下一次调用能接着上一次的状态。比较前后结果，再说明 main 能否直接访问函数里的两个变量。

## 自测

先胜、胜、负、胜、胜、胜、负，改完后依次得到 1、2、2、2、2、3、3。指出哪一轮重置了当前连胜，以及为什么同一轮的最长连胜保持不变。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/48
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/48/main.cpp -o build/cherno/lessons/48/app && build/cherno/lessons/48/app
```

## 配套视频

- [48 Local Static in C++](https://www.youtube.com/watch?v=f7mtWD9GdJ4)
