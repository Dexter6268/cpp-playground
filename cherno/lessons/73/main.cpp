// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>

struct Job {
    virtual ~Job() = default;
};

// TODO Define Download and Encode, and let Download store the download count.
// 中文：定义 Download 与 Encode，并让 Download 保存下载数量。
void try_report(const Job* /*job*/) {
    // TODO Use dynamic_cast to query and report progress when available.
    // 中文：用 dynamic_cast 查询并报告可用的下载进度。
    std::cout << tutorial::message("待实现类型查询\n", "Type query pending\n");
}

int main() {
    try_report(nullptr);
    // TODO Also pass pointers to Download and Encode objects.
    // 中文：另传入 Download 和 Encode 对象的地址。
}
