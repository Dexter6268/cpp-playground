/*
阶段题 05 · 给现有运费程序增加第四种报价

公开骨架起始状态

骨架能编译运行，但没有输出。

题目要求与自测

从本题目录里已有的三种运费规则开始。先找出 `print_price` 在哪一行通过基类引用调用虚函数。新增一种拼单运输，前 2 公斤共 6 元，每多 1 公斤加 3 元，重量沿用原题的正整数约定。把新对象交给同一个 `print_price`。 现有运费练习（oop/07_review_shipping.cpp）

自测　拼单寄 1、2、3 公斤依次输出 `6 6 9`。让普通、加急、自取、拼单四种方式分别给 3 公斤报价，应依次得到 `11 22 0 9`。再试着临时删去派生类 `charge` 末尾的 `const` 并保留 `override`，观察编译器指出了什么，最后恢复。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/05
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/05_shipping/main.cpp -o build/cherno/review/05/app &&
    ./build/cherno/review/05/app

配套视频

Virtual Functions in C++ — https://www.youtube.com/watch?v=oIV2KchSyGQ
Interfaces in C++ (Pure Virtual Functions) — https://www.youtube.com/watch?v=UWAdd13EfM8
*/

// 阶段题 05。已有三种报价，请加入拼单运输。
#include <iostream>


class Delivery {
public:
    virtual int charge(int weight) const = 0;
    virtual ~Delivery() = default;
};

class Normal : public Delivery {
public:
    int charge(int weight) const override {
        return 5 + 2 * weight;
    }
};

class Emergency : public Delivery {
public:
    int charge(int weight) const override {
        return 10 + 4 * weight;
    }
};

class SelfPickup : public Delivery {
public:
    int charge(int) const override {
        return 0;
    }
};

void print_price(const Delivery& delivery, int weight) {
    std::cout << delivery.charge(weight) << '\n';
};

int main() {
    // TODO 调用已有的报价函数，验证三种已有方式以及新增的拼单方式。
}
