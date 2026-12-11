// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>

bool take_one(int& /*stock*/) {
    // TODO Decrement the stock and report success or failure.
    // 中文：扣减库存并报告操作结果。
    return false;
}

bool try_take(int* /*stock*/) {
    // TODO Handle the lookup result and reuse take_one.
    // 中文：处理查找结果，复用 take_one。
    return false;
}

int main() {
    int stock = 2;
    std::cout << take_one(stock) << ' ' << try_take(&stock) << ' '
              << try_take(&stock) << ' ' << try_take(nullptr) << '\n';
    std::cout << stock << '\n';
}
