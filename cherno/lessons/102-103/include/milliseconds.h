#pragma once

class Milliseconds {
public:
    explicit Milliseconds(int value);
    // TODO 声明显式的秒数转换运算符。
private:
    int value_;
};
