// Exercise: 07_review_shipping.md
// 中文题面：07_review_shipping.zh-CN.md

// 第 7 课  运费计算
// Lesson 7. Shipping costs.
// 公开骨架起始状态：骨架能编译运行，但没有输出。
// The public starter builds and runs with no output.
// 复习抽象基类、继承、override 和通过 const 引用调用虚函数。
// Review abstract base classes, inheritance, override, and virtual calls through a const reference.
//
// 需求
// Requirements
// 1. 按整公斤计费，重量为正整数。本题金额用整数表示。
// 1. Weight is a positive integer in kilograms, and charges are whole units.
// 2. 普通运输收费 5 + 2 * 重量，加急运输收费 10 + 4 * 重量。
// 2. Standard shipping costs 5 + 2 * weight. Express shipping costs 10 + 4 * weight.
// 3. 写一个报价函数，通过 const 基类引用接收运输方式，并输出给定重量的运费。
// 3. Write a function that accepts a shipping method as a const base reference and prints the cost for a weight.
//    让运费计算方法可以通过只读对象调用。报价函数只负责调用计算方法并输出。
// Make pricing callable on a const object. The quoting function calls the pricing method and prints its result.
// 4. 完成前两种方式后，再加入收费恒为 0 的到店自取，继续使用同一个报价函数。
// 4. After implementing the two methods, add free pickup and use the same quoting function.
//
// 自测
// Self-check
// - 重量是 3 公斤时，普通运输、加急运输、到店自取依次输出 11、22、0。
// - At 3 kg, standard shipping, express shipping, and pickup print 11, 22, and 0.
// - 重量改成 1 公斤时，依次输出 7、14、0。
// - At 1 kg, the same methods print 7, 14, and 0.
//
// g++ -std=c++17 -Wall -Wextra -pedantic oop/07_review_shipping.cpp -o build/review_shipping && ./build/review_shipping
#include <iostream>

int main() {
    // TODO Define the shipping classes and the quoting function, then run the self-checks.
    // 中文：定义运输类和报价函数，再对照自测。
}
