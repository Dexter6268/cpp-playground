// Exercise: 05_polymorphism.md
// 中文题面：05_polymorphism.zh-CN.md

// 第 5 课：运行时多态
// Lesson 5. Runtime polymorphism.
// 公开骨架起始状态：运行依次打印12、12.5664。
// The public starter prints 12 and 12.5664.
// 同一个 show_area 函数接收不同的 Shape，通过 virtual 调用具体图形的 area。
// The same show_area function accepts different Shapes and calls each shape's virtual area method.
// override 让编译器检查派生类的方法是否匹配基类声明。
// override asks the compiler to check that the derived method matches a base declaration.

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
// Compare with Python 3. Copy the code below into a .py file to run it.
//
// ```python
// from math import pi
//
// class Rectangle:
//     def __init__(self, width, height):
//         self.width = width
//         self.height = height
//
//     def area(self):
//         return self.width * self.height
//
// class Circle:
//     def __init__(self, radius):
//         self.radius = radius
//
//     def area(self):
//         return pi * self.radius ** 2
//
// def show_area(shape):
//     print(f"{shape.area():g}")
//
// show_area(Rectangle(3, 4))
// show_area(Circle(2))
// ```
//
// Python 示例用鸭子类型。只要对象提供可调用的 area()，就能传给 show_area。
// Python uses duck typing here. Any object with a callable area() can go to show_area.
// 这里的 C++ 函数接收 const Shape&，调用方可以传入 Rectangle 或 Circle 等派生类对象。
// The C++ function takes const Shape&, so callers can pass derived objects like Rectangle or Circle.
// Shape::area 声明为 virtual，运行时根据对象的实际类型调用对应实现。
// Shape::area is virtual. The object's runtime type determines which implementation runs.
// 对照实验可以把一个没有 area 的 Python 对象传进去，观察运行时的 AttributeError。
// Try passing a Python object without area to observe an AttributeError at runtime.

#include <iostream>

class Shape {
public:
    // = 0 声明纯虚函数。Shape 是抽象类，具体图形需要实现 area。
    // = 0 declares a pure virtual function. Shape is abstract, and concrete shapes implement area.
    virtual double area() const = 0;
    // 基类的虚析构函数支持通过基类指针正确销毁派生类对象。
    // The virtual destructor lets a base pointer safely delete a derived object.
    virtual ~Shape() = default;
};

class Rectangle : public Shape {
public:
    Rectangle(double width, double height) : width_(width), height_(height) {}

    double area() const override {
        return width_ * height_;
    }

private:
    double width_;
    double height_;
};

class Circle : public Shape {
public:
    explicit Circle(double radius) : radius_(radius) {}

    double area() const override {
        constexpr double pi = 3.141592653589793;
        return pi * radius_ * radius_;
    }

private:
    double radius_;
};


void show_area(const Shape& shape) {
    std::cout << shape.area() << '\n';
}

int main() {
    Rectangle rectangle{3, 4};
    Circle circle{2};
    show_area(rectangle);
    show_area(circle);
}

// 预期：依次输出 12 和约 12.5664。
// Public starter output: 12 and about 12.5664, in order.
// 练习：写一个 Triangle，面积为底乘高除以 2。把它交给现有的 show_area。
// Exercise: write Triangle with area equal to base times height divided by two. Pass it to show_area.
// 自测：底为 3、高为 4 时，输出 6。
// Self-check: base 3 and height 4 give 6.
// 试着去掉 Triangle::area 的 const 并保留 override，观察编译器怎样指出签名不匹配。
// Remove const from Triangle::area while keeping override, and inspect the signature diagnostic.
