// 第 5 课：运行时多态
// 公开骨架起始状态：运行依次打印12、12.5664。
// 同一个 show_area 函数接收不同的 Shape，通过 virtual 调用具体图形的 area。
// override 让编译器检查派生类的方法是否匹配基类声明。

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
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
// 这里的 C++ 函数接收 const Shape&，调用方可以传入 Rectangle 或 Circle 等派生类对象。
// Shape::area 声明为 virtual，运行时根据对象的实际类型调用对应实现。
// 对照实验可以把一个没有 area 的 Python 对象传进去，观察运行时的 AttributeError。

#include <iostream>

class Shape {
public:
    // = 0 声明纯虚函数。Shape 是抽象类，具体图形需要实现 area。
    virtual double area() const = 0;
    // 基类的虚析构函数支持通过基类指针正确销毁派生类对象。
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
// 练习：写一个 Triangle，面积为底乘高除以 2。把它交给现有的 show_area。
// 自测：底为 3、高为 4 时，输出 6。
// 试着去掉 Triangle::area 的 const 并保留 override，观察编译器怎样指出签名不匹配。
