# 跟课练习 108–109 · 为数据解析生成有用的错误日志

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `待解析 7 项`。

## 动手做

1. 实现一个读取音量百分比的函数，用 C++17 的 variant 返回整数或 Error。先检查整个字符串是否都是十进制数字，再判断是否超过 100；累加时避免整数溢出。
2. 让调用处根据返回值生成一行日志。先用骨架已有的输出流验证，再试本机标准库支持的格式化工具。
3. 如果标准库支持 C++23，改用 `std::expected<int, Error>` 和 `std::println`。用同一组输入复测，比较调用处怎样区分成功和错误。

## 自测

0、100、101、7x、空串依次得到 volume=0、volume=100、error=range、error=syntax、error=syntax。再试一串很长的数字，以及末尾带字母的超长数字，分别验证 range 和 syntax。记录实际使用的 C++ 标准。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/108-109
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/108-109/main.cpp -o build/cherno/lessons/108-109/app && build/cherno/lessons/108-109/app
```

要练习 C++23 的 `std::expected` 和 `std::println`，先选择同时提供 `<expected>`、`<print>` 的工具链并补齐实现，再执行对应命令。只用 C++20 的 `std::format` 时，把标准换成 `-std=c++20` 并使用提供 `<format>` 的标准库。

```bash
g++ -std=c++23 -Wall -Wextra -pedantic cherno/lessons/108-109/main.cpp -o build/cherno/lessons/108-109/app23 && build/cherno/lessons/108-109/app23
```

## 配套视频

- [108 C++ FINALLY Made Logging GOOD!](https://www.youtube.com/watch?v=teOe2IKGlC0)
- [109 C++ FINALLY Improved Error Handling with std::expected!](https://www.youtube.com/watch?v=Vz40rDiWnN8)
