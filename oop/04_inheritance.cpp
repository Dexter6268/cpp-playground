// Exercise: 04_inheritance.md
// 中文题面：04_inheritance.zh-CN.md

// 第 4 课：继承
// Lesson 4. Inheritance.
// 公开骨架起始状态：运行依次打印Wangcai、Wangcai: woof。
// The public starter prints Wangcai and Wangcai: woof.
// Dog 是一种 Animal。public 继承让 Dog 可以使用 Animal 的公开方法。
// A Dog is an Animal. With public inheritance, Dog exposes the public methods of Animal.
// Dog 构造函数用 Animal(name) 初始化对象中的基类部分。
// The Dog constructor initializes its base subobject with Animal(name).

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
// Compare with Python 3. Copy the code below into a .py file to run it.
//
// ```python
// class Animal:
//     def __init__(self, name):
//         self._name = name
//
//     def name(self):
//         return self._name
//
// class Dog(Animal):
//     def __init__(self, name):
//         super().__init__(name)
//
//     def bark(self):
//         print(f"{self.name()}: woof")
//
// dog = Dog("Wangcai")
// print(dog.name())
// dog.bark()
// ```
//
// Python 的 class Dog(Animal) 对应这里的 C++ class Dog : public Animal。
// Python class Dog(Animal) corresponds to class Dog : public Animal in C++.
// Python 在 Dog 的 __init__ 中调用 super().__init__(name) 来初始化继承来的状态。
// In Python, Dog calls super().__init__(name) from __init__ to initialize inherited state.
// C++ 用 : Animal(name) 调用基类构造函数，进入 Dog 的构造函数体时基类部分已经初始化。
// In C++, : Animal(name) runs the base constructor before the Dog constructor body.

#include <iostream>
#include <string>

class Animal {
public:
    explicit Animal(const std::string& name) : name_(name) {}

    const std::string& name() const {
        return name_;
    }

private:
    std::string name_;
};

class Dog : public Animal {
public:
    explicit Dog(const std::string& name) : Animal(name) {}

    void bark() const {
        std::cout << name() << ": woof\n";
    }
};


int main() {
    Dog dog{"Wangcai"};
    std::cout << dog.name() << '\n';
    dog.bark();
}

// 预期：依次输出 Wangcai 和 Wangcai: woof。
// Public starter output: Wangcai and Wangcai: woof, in order.
// 练习：写一个同样继承 Animal 的 Cat 类，加一个 meow() 方法。
// Exercise: write a Cat that also inherits from Animal and has a meow() method.
// 自测：Cat cat{"Mimi"} 能调用继承来的 name()，meow() 输出 Mimi: meow。
// Self-check: Cat cat{"Mimi"} can call the inherited name(). Its meow() prints Mimi: meow.
