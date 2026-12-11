# 跟课练习 82–84 · 这条短字符串向分配器申请过内存吗？

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `待测长度数 3`。

## 动手做

1. 实现 Stats::instance()，用函数内的静态对象保存申请和释放次数。从两处取得它并打印地址。
2. 在骨架给出的 operator new 和 operator delete 中记录成功申请和实际释放的次数。先直接调用这两个函数申请并归还一次，再测 string。
3. 在独立作用域内构造长度为 3、32、256 的普通 std::string，记录构造及析构前后的计数差。先把数字存下来，测量区间结束后再打印。

## 自测

两处 Stats 地址相同。显式申请和释放各计一次。观察字符串在哪个长度第一次申请额外存储，以及析构后本轮计数是否平衡。短字符串阈值以本机运行结果为准。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/82-84
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/82-84/main.cpp -o build/cherno/lessons/82-84/app && build/cherno/lessons/82-84/app
```

## 配套视频

- [82 SINGLETONS in C++](https://www.youtube.com/watch?v=PPup1yeU45I)
- [83 Small String Optimization in C++](https://www.youtube.com/watch?v=S7oVXMzTo4w)
- [84 Track MEMORY ALLOCATIONS the Easy Way in C++](https://www.youtube.com/watch?v=sLlGEUO_EGE)
