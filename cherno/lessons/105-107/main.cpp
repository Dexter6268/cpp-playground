// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <memory>
#include <string>
#include <vector>

struct Character {
    std::string name;
};

int main() {
    auto first = std::make_shared<Character>(Character{"A"});
    std::vector<std::weak_ptr<Character>> observers;
    // TODO Add B, C, and observers. Release B, then clean up and print the surviving characters.
    // 中文：添加 B、C 和观察项，释放 B 后清理并打印仍然存活的角色。
    std::cout << first->name << tutorial::message(" 已创建，观察项 ", " created, observers: ") << observers.size()
        << '\n';
}
