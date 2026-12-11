#pragma once

class Milliseconds {
public:
    explicit Milliseconds(int value);
    // TODO Declare an explicit conversion operator to seconds.
    // 中文：声明显式的秒数转换运算符。
private:
    int value_;
};
