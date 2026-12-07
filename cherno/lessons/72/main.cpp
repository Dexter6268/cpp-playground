/*
跟课练习 72 · 确认编译器真的用到了预编译头

公开骨架起始状态

骨架容器为空，两种构建都先打印 0，命令还会打印 GCC 的头文件跟踪。

动手做

1. 用 common.hpp 提供的头文件写一个程序，向容器放三个整数并输出大小。按下面的命令先普通构建，再生成和使用预编译头。
2. 用 -H 查第二次实际采用的头文件。然后在普通构建命令里也加上 -H，比较两次跟踪。
3. 在两种构建中把容器改成四个元素，再只重新编译调用方。观察预编译头能否继续使用。

自测

两版起初都输出 3，修改后都输出 4。GCC 使用预编译头的那次跟踪会出现带 ! 标记的 common.hpp.gch。用实际跟踪结果判断有没有用到预编译头。

同目录文件：common.hpp

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    src_dir=cherno/lessons/72
    out_dir=build/cherno/lessons/72
    mkdir -p "$out_dir"
    g++ -std=c++17 -Wall -Wextra -pedantic -I"$src_dir" "$src_dir/main.cpp" -o "$out_dir/plain" && "$out_dir/plain" &&
    cp "$src_dir/common.hpp" "$out_dir/common.hpp" &&
    g++ -std=c++17 -Wall -Wextra -pedantic -x c++-header "$out_dir/common.hpp" -o "$out_dir/common.hpp.gch" &&
    g++ -std=c++17 -Wall -Wextra -pedantic -H -I"$out_dir" "$src_dir/main.cpp" -o "$out_dir/with_pch" 2>"$out_dir/headers.log" && "$out_dir/with_pch" &&
    cat "$out_dir/headers.log"

配套视频

- 72 Precompiled Headers in C++ — https://www.youtube.com/watch?v=eSI4wctZUto
*/

#include <common.hpp>

int main() {
    std::vector<int> samples;
    // TODO 写入三个样本，用普通构建和预编译头构建分别核对大小。
    std::cout << samples.size() << '\n';
}
