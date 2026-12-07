/*
阶段题 08 · 同一批采样，更换统计条件

公开骨架起始状态

运行依次打印样本数 4。

题目要求与自测

写函数模板 `count_matching(const std::vector<int>& values, Predicate matches)`，其中 `Predicate` 是模板类型参数。函数遍历采样，每次用 `matches(value)` 判断是否计数。先传一个普通函数，统计偶数。再创建两个 Lambda，都判断 `value >= limit`，一个按值捕获 `limit`，一个按引用捕获它。

自测　采样取 `8, 12, 12, 21`。偶数有 3 个。令 `limit = 12` 时创建两个 Lambda，再把它改成 20 后分别调用模板。按值捕获应数到 3，按引用捕获应数到 1。空容器用三种条件都应得到 0。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/08
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/08_count_matching/main.cpp -o build/cherno/review/08/app &&
    ./build/cherno/review/08/app

配套视频

Templates in C++ — https://www.youtube.com/watch?v=I-hZkUa9mIs
Function Pointers in C++ — https://www.youtube.com/watch?v=p4sDgQ-jao4
Lambdas in C++ — https://www.youtube.com/watch?v=mWgmBBz0y8c
*/

#include <iostream>
#include <vector>

// TODO 在这里实现 count_matching 和判断偶数的普通函数。

int main() {
    const std::vector<int> samples{8, 12, 12, 21};
    // TODO 分别传入普通函数、按值捕获和按引用捕获的 Lambda。
    std::cout << "样本数 " << samples.size() << '\n';
}
