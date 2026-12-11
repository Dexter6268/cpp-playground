// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

// TODO Define Job and Download, then make this function also take a const base reference to the job.
// 中文：定义 Job 和 Download，让此函数也接收所报告任务的只读基类引用。
void report(int id) {
    std::cout << tutorial::message("任务 ", "Job ") << id << '\n';
}

int main() {
    // TODO Own a Download through a base-class smart pointer and log construction and destruction order.
    // 中文：用基类智能指针持有 Download，并记录构造及析构顺序。
    for (int id = 1; id <= 3; ++id) {
        report(id);
    }
}
