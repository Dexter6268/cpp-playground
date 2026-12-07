/*
跟课练习 86–87 · 让自动构建发现资源泄漏和输出回归

公开骨架起始状态

运行依次打印ready。

动手做

1. 写本地脚本，构建、运行并核对标准输出。任一步失败时脚本返回非零。
2. 在 write_log 里用 fopen 打开日志文件，成功分支先直接返回。用 GCC 的 -fanalyzer -Werror 构建，找到漏关文件的路径，再补上 fclose。
3. 暂时改坏脚本的预期输出，验证运行检查。恢复预期后，让 CI 执行同一个脚本。

自测

成功时标准输出只有 ready。文件未关闭时静态检查失败，预期输出改错时运行检查失败；修复后脚本通过。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/86-87
    g++ -std=c++17 -Wall -Wextra -pedantic -fanalyzer -Werror cherno/lessons/86-87/main.cpp -o build/cherno/lessons/86-87/app && build/cherno/lessons/86-87/app

配套视频

- 86 Continuous Integration in C++ — https://www.youtube.com/watch?v=FHPtchw-eHA
- 87 Static Analysis in C++ — https://www.youtube.com/watch?v=vYW6TOwFK2M
*/

#include <cstdio>
#include <iostream>

void write_log() {
    // TODO 用文件打开和关闭操作验证静态检查。
}

int main() {
    write_log();
    std::cout << "ready\n";
}
