/*
跟课练习 49–51 · 用同一份头文件交付两种库

公开骨架起始状态

调用方尚未调用 total，两个程序都没有输出。加上调用并链接后，再比较依赖列表。

动手做

1. 实现 score.cpp 里的 total，在 main.cpp 中用头文件调用它。先分别编译库和调用方，再用静态库链接。
2. 保持调用代码相同，换成共享库重新链接。先预测 ldd 在哪一个程序里能看到 libscore.so。
3. 把 total 改成返回两数之和再加 1。只重新构建两种库，分别运行已有的程序。预测哪一个会读到新的实现，再重新链接静态版验证。

自测

初次两版都输出 7。只换库文件后，静态版仍输出 7，共享版输出 8；重新链接静态版后也输出 8。解释调用方什么时候需要头文件、什么时候需要库文件。实验后恢复 total 的求和行为。

同目录文件：score.cpp、score.h

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    src_dir=cherno/lessons/49-51
    out_dir=build/cherno/lessons/49-51
    mkdir -p "$out_dir"
    g++ -std=c++17 -Wall -Wextra -pedantic -fPIC -c "$src_dir/score.cpp" -o "$out_dir/score.o" &&
    ar rcs "$out_dir/libscore.a" "$out_dir/score.o" &&
    g++ -std=c++17 -Wall -Wextra -pedantic "$src_dir/main.cpp" "$out_dir/libscore.a" -o "$out_dir/static_demo" && "$out_dir/static_demo" &&
    g++ -shared "$out_dir/score.o" -o "$out_dir/libscore.so" &&
    g++ -std=c++17 -Wall -Wextra -pedantic "$src_dir/main.cpp" -L"$out_dir" -lscore -Wl,-rpath,'$ORIGIN' -o "$out_dir/shared_demo" && "$out_dir/shared_demo" &&
    ldd "$out_dir/static_demo" &&
    ldd "$out_dir/shared_demo"

配套视频

- 49 Using Libraries in C++ (Static Linking) — https://www.youtube.com/watch?v=or1dAmUO8k0
- 50 Using Dynamic Libraries in C++ — https://www.youtube.com/watch?v=pLy69V2F_8M
- 51 Making and Working with Libraries in C++ (Multiple Projects in Visual Studio) — https://www.youtube.com/watch?v=Wt4dxDNmDA8
*/

#include "score.h"
#include <iostream>

int main() {
    // TODO 通过公共头文件调用 total，并打印结果。
}
