# 跟课练习 42–45 · 转交、复制和共享游戏存档

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能编译。运行时以退出码 1 结束，并报告“预览失败”。

## 动手做

1. 实现 `preview` 和 `move_save`，再运行骨架已有的独占所有权测试。先画出 quick、manual 和 42 级存档的关系，再用地址判断转交时是否创建了新对象。
2. 用 Save 的拷贝构造函数记录拷贝事件。复制出一份独立备份并改成 7 级，再比较原件。用 raw 指针上的 p->level 和 (*p).level 对照读取同一字段。
3. 实现最后的窗口缓存练习。窗口保存 shared_ptr，缓存保存 weak_ptr。依次打开两个窗口、关闭两个窗口，再打开一个，观察何时重新加载。

## 自测

转交后使用的是原地址；备份只触发一次拷贝，改成 7 后原件仍是 42。两个同时打开的窗口共享同一地址；关闭最后一个后重新打开，加载总次数变为 2。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/42-45
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/42-45/main.cpp -o build/cherno/lessons/42-45/app && build/cherno/lessons/42-45/app
```

练习要求写在 main() 里各步骤对应的代码旁边。

## 配套视频

- [42 Object Lifetime in C++ (Stack/Scope Lifetimes)](https://www.youtube.com/watch?v=iNuTwvD6ciI)
- [43 SMART POINTERS in C++ (std::unique_ptr, std::shared_ptr, std::weak_ptr)](https://www.youtube.com/watch?v=UOB7-B2MfwA)
- [44 Copying and Copy Constructors in C++](https://www.youtube.com/watch?v=BvR1Pgzzr38)
- [45 The Arrow Operator in C++](https://www.youtube.com/watch?v=4p3grlSpWYA)
