// Exercise: 06_review_library.md
// 中文题面：06_review_library.zh-CN.md

// 第 6 课  图书借阅
// Lesson 6. Library lending.
// 公开骨架起始状态：骨架能编译运行，但没有输出。
// The public starter builds and runs with no output.
// 复习类和对象、构造函数、封装与组合。
// Review classes, objects, constructors, encapsulation, and composition.
//
// 需求
// Requirements
// 1. 图书有书名，初始状态为未借出。每本书独立记录自己的借阅状态。
// 1. A book has a title and starts available. Each book tracks its own lending state.
// 2. 图书馆保存多本图书。调用方可以按书名借书或还书，并得到成功或失败的结果。
// 2. A library holds several books. Callers can borrow or return by title and receive a success or failure result.
// 3. 已借出的书不能重复借出，未借出的书不能归还。找不到书时操作失败。
// 3. Borrowing an unavailable book, returning an unborrowed book, and looking up a missing book all fail.
// 4. 状态由对象自己管理。调用方通过公开方法操作和查询。
// 4. Each object owns its state. Callers use public methods to act and query.
//    本题假定书名唯一，书目可直接写在 main 里。
// Assume titles are unique, and set up the catalog in main.
//
// 自测
// Self-check
// - 放入 C++ Primer 和 Python Crash Course，两本书起初都可以借出。
// - Add C++ Primer and Python Crash Course. Both start available.
// - 借出 C++ Primer 成功。再借同一本失败，另一本仍可借。
// - Borrow C++ Primer. A second attempt fails, and the other book is still available.
// - 查找或借阅不存在的书 Ender's Game，确认操作失败。
// - Look up or try borrowing the missing title Ender's Game and verify failure.
// - 归还 C++ Primer 成功。再还一次失败，之后仍可重新借出。
// - Return C++ Primer. A second return fails, and the book can be borrowed again.
//
// 如果需要保存多本书，可以用 std::vector，也可以先用固定大小的数组。
// Use std::vector for several books, or begin with a fixed-size array.
// 在 playground 根目录运行，若没有 build 目录，先运行 mkdir -p build。
// Run from the repository root. If build does not exist, run mkdir -p build first.
// g++ -std=c++17 -Wall -Wextra -pedantic oop/06_review_library.cpp -o build/review_library && ./build/review_library
#include <iostream>

int main() {
    // TODO Define the book and library classes, then check borrowing and returning.
    // 中文：定义图书和图书馆，再逐项验证借阅与归还。
}
