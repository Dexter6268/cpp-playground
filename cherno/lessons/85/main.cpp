/*
跟课练习 85 · 预测哪一个重载会被调用

公开骨架起始状态

运行依次打印Ada。

动手做

1. 写两个 inspect 重载，分别接受 const std::string& 和 std::string&&。先预测普通变量和临时字符串会进哪一个重载，再运行。
2. 用 static_cast<std::string&&>(name) 调用 inspect，再用同一个转换初始化
   std::string&& alias。用 alias 调用一次。
3. 两个重载都只打印标签。打印 name，检查选中右值重载之后字符串内容有没有发生变化。

自测

四次依次为 borrow、rvalue、rvalue、borrow；name 仍为 Ada。解释为什么变量的声明类型带 &&，使用变量名作为表达式时却选中另一个重载。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/85
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/85/main.cpp -o build/cherno/lessons/85/app && build/cherno/lessons/85/app

配套视频

- 85 lvalues and rvalues in C++ — https://www.youtube.com/watch?v=fbYknr-HPYE
*/

#include <iostream>
#include <string>

// TODO 在此处实现 inspect 的两个重载。

int main() {
    std::string name{"Ada"};
    // TODO 先验证普通变量和临时字符串，再试显式转换和有名字的右值引用。
    std::cout << name << '\n';
}
