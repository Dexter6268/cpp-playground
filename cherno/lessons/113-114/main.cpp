/*
跟课练习 113–114 · 回调注销自己时，谁让它继续存活？

公开骨架起始状态

运行依次打印观察者可用 1、destroy。

动手做

1. 写一个单线程注册表，由它持有任务的 shared_ptr。回调记录 start，要求注册表移除自己，再记录 finish。
2. 实现派发函数，让它在调用回调前取得一份局部强引用。进入派发前释放创建任务时留下的强引用，外部只留 weak_ptr。
3. 先画出移除注册项、回调返回、局部强引用销毁时各有哪些所有者，再看析构日志。

自测

顺序为 start、unregister、finish、destroy，析构恰好一次。派发返回后注册表为空，weak_ptr::lock 失败；重复派发没有新日志。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/113-114
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/113-114/main.cpp -o build/cherno/lessons/113-114/app && build/cherno/lessons/113-114/app

配套视频

- 113 DON'T DELETE THIS! // Bugs of C++ — https://www.youtube.com/watch?v=KhftHT09F5g
- 114 Reference Counting in C++ — https://www.youtube.com/watch?v=FP27I7v0BeM
*/

#include <iostream>
#include <memory>
#include <string>

struct Task {
    ~Task() {
        std::cout << "destroy\n";
    }
};

int main() {
    auto task = std::make_shared<Task>();
    std::weak_ptr<Task> observer = task;
    // TODO 在注册表中派发任务，移除注册项后记录 finish，再检查观察者的状态。
    std::cout << "观察者可用 " << !observer.expired() << '\n';
}
