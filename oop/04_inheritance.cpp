// 第 4 课：继承
// 公开骨架起始状态：运行依次打印Wangcai、Wangcai: woof。
// Dog 是一种 Animal。public 继承让 Dog 可以使用 Animal 的公开方法。
// Dog 构造函数用 Animal(name) 初始化对象中的基类部分。

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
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
// Python 在 Dog 的 __init__ 中调用 super().__init__(name) 来初始化继承来的状态。
// C++ 用 : Animal(name) 调用基类构造函数，进入 Dog 的构造函数体时基类部分已经初始化。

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
// 练习：写一个同样继承 Animal 的 Cat 类，加一个 meow() 方法。
// 自测：Cat cat{"Mimi"} 能调用继承来的 name()，meow() 输出 Mimi: meow。
