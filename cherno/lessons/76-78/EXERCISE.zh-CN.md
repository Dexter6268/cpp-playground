# 跟课练习 76–78 · 读出配置的值和类型

[English](EXERCISE.md) · [练习源码](main.cpp)

## 公开骨架的起始状态

骨架输出 `已准备 2 项配置`。

## 动手做

1. 先用循环在两组键值对里做只读查找，返回 `std::optional<Setting>`。用是否有值区分找到配置项和缺失。
2. 在找到配置时用 `std::get_if<int>` 检查 `std::variant` 里是否为整数，由调用方分别输出数值、类型不符或缺失。
3. 将同一个整数放进 any，分别尝试用指针版 any_cast 取 int 和 string。然后把值替换成字符串再验证一次。

## 自测

volume 读到整数 0，theme 报类型不符，fps 报缺失。any 存整数时只有取 int 成功，改存字符串后只有取 string 成功。说明哪种容器在声明时列出了可能的类型。

## 编译与运行

在仓库根目录的 Bash 终端执行。

```bash
mkdir -p build/cherno/lessons/76-78
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/76-78/main.cpp -o build/cherno/lessons/76-78/app && build/cherno/lessons/76-78/app
```

## 配套视频

- [76 How to Deal with OPTIONAL Data in C++](https://www.youtube.com/watch?v=UAAiwObNhQ0)
- [77 Multiple TYPES of Data in a SINGLE VARIABLE in C++?](https://www.youtube.com/watch?v=qCc_Vqg3hJk)
- [78 How to store ANY data in C++](https://www.youtube.com/watch?v=7nPrUBNGRAk)
