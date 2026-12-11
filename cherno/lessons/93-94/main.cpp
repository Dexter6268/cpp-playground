// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <vector>

int main() {
    const std::vector<int> reference{2, 3, 5};
    // TODO Iterate with begin/end on a standard container, then give IntList a read-only iterator.
    // 中文：先用 begin/end 遍历标准容器，再为上一组的 IntList 添加只读迭代器。
    std::cout << tutorial::message("期望访问 ", "Expected visits: ") << reference.size()
        << tutorial::message(" 次\n", "\n");
}
