# 跟课练习 37–38 · 创建两份录音并比较销毁时机

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `stop`。

## 动手做

1. 给 Recording 写记录编号的构造函数和析构函数。在内层花括号创建普通局部对象 3。
2. 在同一块用 new 创建对象 4，通过对应指针观察或记录它的编号。在 stop 日志前 delete 它。
3. 只把第 2 步的 delete 移到 stop 之后、花括号结束之前。先预测顺序变化，再验证。

## 自测

第一次输出 +3 +4 -4 stop -3；第二次只交换 -4 与 stop。解释局部对象的作用域结束时发生了什么。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/37-38
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/37-38/main.cpp -o build/cherno/lessons/37-38/app && build/cherno/lessons/37-38/app
```

## 配套视频

- [37 How to CREATE/INSTANTIATE OBJECTS in C++](https://www.youtube.com/watch?v=Ks97R1knQDY)
- [38 The NEW Keyword in C++](https://www.youtube.com/watch?v=NUZdUSqsCs4)
