/*
跟课练习 26–29 · 让新运输方式沿用同一个报价接口

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 读 Delivery、Normal 和 print_price，找出报价调用经过哪个基类引用。自己写拼单派生类，把费率放进私有成员。
2. 实现 charge：前 2 公斤共 6 元，超出的每公斤加 3 元。用 print_price 报价，再把新类型加进现有测试。
3. 在副本中依次尝试直接创建 Delivery、从 main 读取私有费率、把重写函数的参数类型故意改掉。每次只做一项并恢复，比较编译器的诊断。

自测

拼单 1、2、3 公斤依次为 6、6、9；同为 3 公斤时普通、加急、自取、拼单依次为 11、22、0、9。解释 print_price 如何对四种对象调用各自的实现。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/26-29
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/26-29/main.cpp -o build/cherno/lessons/26-29/main && ./build/cherno/lessons/26-29/main

配套视频

- 26 Inheritance in C++ — https://www.youtube.com/watch?v=X8nYM8wdNRE
- 27 Virtual Functions in C++ — https://www.youtube.com/watch?v=oIV2KchSyGQ
- 28 Interfaces in C++ (Pure Virtual Functions) — https://www.youtube.com/watch?v=UWAdd13EfM8
- 29 Visibility in C++ — https://www.youtube.com/watch?v=6OVQ8nh3KP0
*/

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
