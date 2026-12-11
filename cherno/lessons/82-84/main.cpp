// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <array>
#include <cstdlib>
#include <iostream>
#include <new>
#include <string>

struct Stats {
    int allocations = 0;
    int deallocations = 0;

    // TODO Implement instance() to return the same function-local static object.
    // 中文：实现 instance()，返回同一个函数局部静态对象。
};

void* operator new(std::size_t size) {
    if (void* memory = std::malloc(size == 0 ? 1 : size)) {
        // TODO Record one successful allocation.
        // 中文：记录一次成功申请。
        return memory;
    }
    throw std::bad_alloc{};
}

void operator delete(void* memory) noexcept {
    // TODO Record one deallocation when memory is non-null.
    // 中文：当 memory 非空时，记录一次释放。
    std::free(memory);
}

void operator delete(void* memory, std::size_t) noexcept {
    ::operator delete(memory);
}

int main() {
    const std::array<std::size_t, 3> lengths{3, 32, 256};
    // TODO Verify the counters, then record their changes as each string is constructed and destroyed in scope.
    // 中文：校验计数，再逐个构造并析构字符串，记录每个作用域的计数差。
    std::cout << tutorial::message("待测长度数 ", "Lengths to test: ") << lengths.size() << '\n';
}
