/*
跟课练习 105–107 · 给角色登记可以失效的观察者

公开骨架起始状态

运行依次打印A 已创建，观察项 0。

动手做

1. 创建 A、B、C 的强引用和观察列表。用 lock 逐个打印仍存活的角色；移除 B 的最后一个所有者，再写清理函数。
2. 对照 reserve(3) 与直接构造三个空观察项，先预测两者的 size。用 reserve 版本分别试 push_back 和 emplace_back，记录插入过程中的 size、capacity。
3. 给持有者、观察列表、清理函数统一命名。让读代码的人能从名字判断谁持有角色、哪个操作会改列表。

自测

B 被释放后 lock 失败，清理后剩 A、C，顺序保持。空列表也能清理。预留版本的大小在追加前三个元素时从 0 经 1、2 到 3；直接构造三个空观察项后大小立即是 3。两种追加写法观察到的角色寿命相同。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/105-107
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/105-107/main.cpp -o build/cherno/lessons/105-107/app && build/cherno/lessons/105-107/app

配套视频

- 105 Weak Pointers in C++ (std::weak_ptr) — https://www.youtube.com/watch?v=M0GLQEfplxs
- 106 Stop using std::vector wrong — https://www.youtube.com/watch?v=Xx-NcqmveDc
- 107 Naming Conventions in C++ — https://www.youtube.com/watch?v=LlzT3OBD5fA
*/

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
    // TODO 添加 B、C 和观察项，释放 B 后清理并打印仍然存活的角色。
    std::cout << first->name << " 已创建，观察项 " << observers.size() << '\n';
}
