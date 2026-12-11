// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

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
    // TODO Dispatch via the registry, log finish after unregistering, and check the observer.
    // 中文：在注册表中派发任务，移除注册项后记录 finish，再检查观察者的状态。
    std::cout << tutorial::message("观察者可用 ", "Observer valid: ") << !observer.expired() << '\n';
}
