/*
跟课练习 93–94 · 让自己的容器支持范围 for

公开骨架起始状态

运行依次打印期望访问 3 次。

动手做

1. 用 begin、end、解引用和前置递增写一个循环，手动遍历给定的标准 vector。
2. 给上一题（../91-92/main.cpp）的 IntList 写一个只读迭代器。用容器指针和下标记录位置，实现 *、前置 ++、!=，再实现 const begin() 和 end()。先用步骤 1 的写法验证。
3. 写一个范围 for。用空列表、单元素列表和三元素列表对照两种写法。

自测

2、3、5 按顺序出现，总和为 10；空列表访问零次，单元素列表访问一次。说明为什么循环可以拿当前位置和 end 比较，为什么访问元素之前要先做比较。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/93-94
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/93-94/main.cpp -o build/cherno/lessons/93-94/app && build/cherno/lessons/93-94/app

配套视频

- 93 ITERATORS in C++ — https://www.youtube.com/watch?v=SgcHcbQ0RCQ
- 94 Writing an ITERATOR in C++ — https://www.youtube.com/watch?v=F9eDv-YIOQ0
*/

#include <iostream>
#include <vector>

int main() {
    const std::vector<int> reference{2, 3, 5};
    // TODO 先用 begin/end 遍历标准容器，再为上一组的 IntList 添加只读迭代器。
    std::cout << "期望访问 " << reference.size() << " 次\n";
}
