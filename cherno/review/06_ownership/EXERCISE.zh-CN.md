# 阶段题 06 · 谁拥有这段视频素材？

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架能编译。运行时以退出码 1 结束，并报告“借看失败”。

## 题目要求与自测

摄像机、剪辑台、归档区各有一个槽位，用 `std::unique_ptr<Clip>` 表示。补全 `preview` 和 `transfer_clip`。借看返回只读指针，调用方可以查看编号。转交要求来源有素材、目标为空，而且接收的是原来那份对象。可用 `.get()` 取得观察用的地址，用 `std::move` 转交所有权。

自测　起始代码会报告第一个尚未通过的用例。完成后应输出“全部 5 组自测通过”。转交前借看的指针，在转交成功后、目标仍持有素材时可以使用吗？目标随后调用 `reset()`，这个答案为什么会变？

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/review/06
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/06_ownership/main.cpp -o build/cherno/review/06/app &&
./build/cherno/review/06/app
```

## 配套视频

- [Object Lifetime in C++](https://www.youtube.com/watch?v=iNuTwvD6ciI)
- [Smart Pointers in C++](https://www.youtube.com/watch?v=UOB7-B2MfwA)
