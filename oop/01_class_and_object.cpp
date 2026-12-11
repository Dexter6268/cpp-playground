// Exercise: 01_class_and_object.md
// 中文题面：01_class_and_object.zh-CN.md

// 第 1 课：类、对象和构造函数
// Lesson 1. Classes, objects, and constructors.
// 公开骨架起始状态：运行依次打印Alice: 85、Bob: 90。
// The public starter prints Alice: 85 and Bob: 90.
// 类描述对象有哪些数据和操作。用同一个类可以创建多个独立的对象。
// A class describes data and operations. Create independent objects from the same class.
// 在 playground 根目录运行：
// Run from the repository root.
// g++ -std=c++17 -Wall -Wextra -pedantic oop/01_class_and_object.cpp -o build/oop && ./build/oop
// 如果 build 目录还没创建，先运行 mkdir -p build。
// If build does not exist yet, run mkdir -p build first.

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
// Compare with Python 3. Copy the code below into a .py file to run it.
//
// ```python
// class Student:
//     def __init__(self, student_name, student_score):
//         self.name = student_name
//         self.score = student_score
//
//     def show(self):
//         print(f"{self.name}: {self.score}")
//
// alice = Student("Alice", 80)
// bob = Student("Bob", 90)
// alice.score += 5
// alice.show()
// bob.show()
// ```
//
// C++ 的成员在类里声明，Python 例子在 __init__ 里用 self.name 等赋值建立实例属性。
// C++ declares members in the class. This Python example creates instance attributes such as self.name in __init__.
// C++ 构造函数和类同名，成员初始化列表先初始化成员，然后才执行函数体。
// A C++ constructor has the class name. Its initializer list initializes members before the body runs.
// C++ 成员函数可以直接写 name，也可以写 this->name，对应这里的 self.name。
// A C++ method can use name or this->name, corresponding to self.name in the Python example.
// 试着在两种语言中加入 add_score，再预测 alice 和 bob 各自的分数。
// Try adding add_score in both languages and predict the two scores.

#include <iostream>
#include <string>

class Student {
public:
    std::string name;
    int score;

    // 冒号之后的列表在进入构造函数体之前初始化成员。
    // The initializer list after the colon initializes members before the constructor body runs.
    Student(const std::string& student_name, int student_score)
        : name(student_name), score(student_score) {}

    // 末尾的 const 表示调用该方法不会修改对象的普通成员。
    // The trailing const means this method cannot modify ordinary members of the object.
    void print() const {
        std::cout << name << ": " << score << '\n';
    }
};

int main() {
    Student alice{"Alice", 80};
    Student bob{"Bob", 90};
    alice.score += 5;
    alice.print();
    bob.print();
}

// 预期：依次输出 Alice: 85 和 Bob: 90。
// Public starter output: Alice: 85 and Bob: 90, in order.
// 练习：给 Student 加一个 add_score(int points) 方法，再用它给 Bob 加 3 分。
// Exercise: add an add_score(int points) method to Student and give Bob three points.
// 自测：Alice 仍然是 85 分，Bob 变成 93 分。
// Self-check: Alice stays at 85 and Bob reaches 93.
