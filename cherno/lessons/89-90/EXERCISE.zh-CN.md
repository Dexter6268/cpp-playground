# 跟课练习 89–90 · 移动构造和移动赋值各做了一次什么？

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `待移交 3 个整数`。

## 动手做

1. 复用 [阶段题 11](../../review/11_int_buffer/EXERCISE.zh-CN.md)的 `IntBuffer` 接口与空状态约定。先写移动构造，保存来源缓冲区地址，再用 std::move 构造新对象，核对内容和地址。
2. 写移动赋值，把这个对象移入一个已经持有数组的目标。先画出操作前的两段存储，再决定应该释放哪一段、转交哪一段。
3. 给两种操作分别加一次日志，观察 std::move 调用处实际选中了哪一种操作。

## 自测

移动构造和移动赋值各一次。4、5、6 保留在最初的缓冲区地址上，两个来源都满足 IntBuffer 的空状态约定。第二次转交时原目标的数组恰好释放一次。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/89-90
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/89-90/main.cpp -o build/cherno/lessons/89-90/app && build/cherno/lessons/89-90/app
```

## 配套视频

- [89 Move Semantics in C++](https://www.youtube.com/watch?v=ehMg6zvXuMY)
- [90 std::move and the Move Assignment Operator in C++](https://www.youtube.com/watch?v=OWNeCTd7yQE)
