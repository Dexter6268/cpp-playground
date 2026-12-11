// Exercise: 08_review_checkout.md
// 中文题面：08_review_checkout.zh-CN.md

// 第 8 课  购物车结算
// Lesson 8. Shopping cart checkout.
// 公开骨架起始状态：骨架能编译运行，但没有输出。
// The public starter builds and runs with no output.
// 综合运用封装、组合和运行时多态。
// Use encapsulation, composition, and runtime polymorphism together.
//
// 需求
// Requirements
// 1. 商品项有名称、单价（用整数分表示）和数量。单价为非负整数，初始数量为 1。
// 1. A cart item has a name, a nonnegative integer unit price in cents, and an initial quantity of 1.
//    增减数量后必须至少剩 1 件。尝试减到 0 时，操作失败并保持原数量。
// A quantity change must leave at least one unit. Reducing it to zero fails and leaves the quantity unchanged.
// 2. 购物车拥有多条商品项，能算出折扣前的总价。空购物车总价为 0。
// 2. A shopping cart holds items and computes the subtotal. An empty cart has a subtotal of 0.
// 3. 结算时可以选择原价、固定减 500 分、九折三种规则。
// 3. Offer regular pricing, a 500-cent discount, and a 10% discount.
//    固定减价后的金额最低为 0。九折保留整数分，舍去不足一分的部分。
// Clamp the fixed-discount result to 0. After the 10% discount, discard fractional cents.
// 4. 三种规则通过共同的抽象基类使用。结算接收一条规则，应用后返回应付金额。
// 4. Give all rules a common abstract base class. Checkout takes a rule and returns the amount due.
//    同一购物车可以换规则重新结算，结算过程保持商品数量和原总价。
// Try different rules on the same cart. Checkout preserves its quantities and subtotal.
//    在 main 里准备两种商品：铅笔（300 分/支）和笔记本（701 分/本），各从 1 件开始。
// Set up a pencil (300 cents) and a notebook (701 cents) in main, each with an initial quantity of 1.
//
// 自测
// Self-check
// - 将铅笔的数量从 1 支增加到 2 支，再加入 1 本笔记本，总价为 300 × 2 + 701 = 1301 分。
// - Increase the pencil quantity to two and add one notebook. The subtotal is 300 × 2 + 701 = 1301 cents.
// - 同一个购物车依次按原价、固定减价和九折结算，得到 1301、801、1170 分。
// - Apply all three rules to the same cart. The totals are 1301, 801, and 1170 cents.
// - 尝试把笔记本减到 0 本，操作失败，仍有 1 本笔记本，总价仍是 1301 分。
// - Reducing the notebook to zero fails. One notebook remains and the subtotal stays at 1301 cents.
// - 另建一个只含 1 支铅笔的购物车，固定减价后的应付金额为 0。
// - Make a cart with only one pencil. The fixed-discount total is 0.
// - 空购物车用任意一条规则结算，结果为 0。
// - Every rule gives 0 for an empty cart.
//
// g++ -std=c++17 -Wall -Wextra -pedantic oop/08_review_checkout.cpp -o build/review_checkout && ./build/review_checkout
#include <iostream>

int main() {
    // TODO Define the items, cart, and checkout rules, then run the checks in the exercise.
    // 中文：定义商品、购物车和结算规则，再按题面测试。
}
