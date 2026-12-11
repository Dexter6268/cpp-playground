// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <iostream>

// TODO Implement Recording construction and destruction and log the object ID.
// 中文：实现 Recording 的构造和析构，记录对象编号。
int main() {
    {
        // TODO Create local object 3 and dynamic object 4. Release object 4 before stop.
        // 中文：创建局部对象 3 和动态对象 4，在 stop 前释放对象 4。
        std::cout << "stop\n";
    }
}
