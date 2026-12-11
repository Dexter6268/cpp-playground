// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

// 阶段题 05。已有三种报价，请加入拼单运输。
// Review 05. Add group shipping to the three existing pricing rules.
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
    // TODO Call the existing quoting function for the three supplied methods and the new group shipping method.
    // 中文：调用已有的报价函数，验证三种已有方式以及新增的拼单方式。
}
