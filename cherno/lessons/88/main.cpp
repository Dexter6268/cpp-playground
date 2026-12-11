// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>

int next() {
    static int count = 0;
    return ++count;
}

void emit(int first, int second) {
    std::cout << first << ' ' << second << '\n';
}

int main() {
    // TODO Record the two results separately and make the order of the calls explicit.
    // 中文：独立记录两次调用的结果，明确它们的先后顺序。
    emit(next(), next());
}
