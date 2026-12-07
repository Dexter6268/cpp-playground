// 第 3 课：组合
// 公开骨架起始状态：运行依次打印true false。
// Car 有一个 Engine。把 Engine 声明为数据成员后，
// 每辆车都拥有自己的 Engine 对象，并可以调用它的方法。

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
//
// ```python
// class Engine:
//     def __init__(self):
//         self.running = False
//
//     def start(self):
//         self.running = True
//
// class Car:
//     def __init__(self):
//         self._engine = Engine()
//
//     def start(self):
//         self._engine.start()
//
//     def running(self):
//         return self._engine.running
//
// first = Car()
// second = Car()
// first.start()
// print(first.running(), second.running())
// ```
//
// Python 每次执行 Engine() 都创建一个发动机，_engine 属性保存对它的引用。
// C++ 的 Engine engine_ 是 Car 对象内部的成员对象，随 Car 一起构造和销毁。
// 两种写法都让每辆车拥有一个独立的发动机，所以启动 first 不会影响 second。

#include <iostream>

class Engine {
public:
    void start() {
        running_ = true;
    }


    bool running() const {
        return running_;
    }

private:
    bool running_ = false;
};

class Car {
public:
    void start() {
        engine_.start();
    }

    bool running() const {
        return engine_.running();
    }

private:
    Engine engine_;
};

int main() {
    Car first;
    Car second;
    first.start();
    std::cout << std::boolalpha;
    std::cout << first.running() << ' ' << second.running() << '\n';
}

// 预期：输出 true false。
// 练习：给 Engine 和 Car 都加一个 stop()。让 Car::stop() 调用 Engine::stop()。
// 自测：启动第一辆车再停止它，两辆车的 running() 都返回 false。
