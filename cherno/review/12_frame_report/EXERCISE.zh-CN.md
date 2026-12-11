# 阶段题 12 · 给一次游戏试玩生成帧耗时报告（综合作业）

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能读入样例，但没有输出。补齐命令处理前，输出比对会失败。

## 题目要求与自测

做一个从标准输入读命令的程序。先只实现一个场景的 `add` 和 `report`，再用映射表支持多个场景，最后补 `last`。命令参数都以空白分隔，场景名是单个单词。可复用[复习 02 的慢帧判定](../02_slow_frames/EXERCISE.zh-CN.md)、[复习 07 的容器](../07_frame_vector/EXERCISE.zh-CN.md)、[复习 08 的统计函数](../08_count_matching/EXERCISE.zh-CN.md)和[复习 10 的查询方式](../10_last_sample/EXERCISE.zh-CN.md)。

| 命令 | 行为 |
| --- | --- |
| `add 场景 毫秒` | 非负整数追加到该场景，输出 `ok`。负数输出 `invalid`，整条记录丢弃 |
| `last 场景` | 输出最后一次有效采样，场景不存在时输出 `missing` |
| `report 场景` | 输出有效帧数、慢帧数、最长连续慢帧数。慢帧严格大于 16 毫秒。场景不存在时输出 `missing` |
| `quit` | 结束程序。读到输入末尾也结束 |

逐行读入左栏的命令，程序应按右栏逐行响应。两个场景交错写入，也要能各自统计。下面分别是[样例输入](sample.in)和[预期输出](expected.txt)。

| 输入 | 期望输出 |
| --- | --- |
| `add menu 0` | `ok` |
| `add game 16` | `ok` |
| `add game 21` | `ok` |
| `add menu 9` | `ok` |
| `add game 18` | `ok` |
| `report game` | `3 2 2` |
| `report menu` | `2 0 0` |
| `last game` | `18` |
| `add intro -1` | `invalid` |
| `last intro` | `missing` |
| `quit` | 无输出 |

再自己设计一组数据，让 `report` 给出“慢帧数为 3，最长连续慢帧数为 1”。把输入和实际输出留在程序末尾的注释里，让下一个读代码的人能照着复测。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/review/12
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/12_frame_report/main.cpp -o build/cherno/review/12/app &&
./build/cherno/review/12/app < cherno/review/12_frame_report/sample.in
```

完成后可以逐行比对，输出一致时 `diff` 会安静退出。

```bash
./build/cherno/review/12/app < cherno/review/12_frame_report/sample.in > build/cherno/review/12/actual.txt &&
diff -u cherno/review/12_frame_report/expected.txt build/cherno/review/12/actual.txt
```

## 配套视频

- [Loops in C++](https://www.youtube.com/watch?v=_1AwR-un4Hk)
- [Dynamic Arrays in C++](https://www.youtube.com/watch?v=PocJ5jXv8No)
- [Maps in C++](https://www.youtube.com/watch?v=KiB0vRi2wlc)
