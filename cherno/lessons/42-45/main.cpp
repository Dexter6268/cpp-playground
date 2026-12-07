/*
跟课练习 42–45 · 转交、复制和共享游戏存档

公开骨架起始状态

骨架能编译。运行时在尚未实现的预览检查处报告失败，退出码为 1。

动手做

1. 实现 preview 和 move_save，再运行骨架中的独占所有权测试。先画出 quick、manual 和 42 级存档的关系，再用地址判断转交时是否创建了新对象。
2. 用 Save 的拷贝构造函数记录拷贝事件。复制出一份独立备份并改成 7 级，再比较原件。用 raw 指针上的 p->level 和 (*p).level 对照读取同一字段。
3. 实现最后的窗口缓存练习。窗口保存 shared_ptr，缓存保存 weak_ptr。依次打开两个窗口、关闭两个窗口，再打开一个，观察何时重新加载。

自测

转交后使用的是原地址；备份只触发一次拷贝，改成 7 后原件仍是 42。两个同时打开的窗口共享同一地址；关闭最后一个后重新打开，加载总次数变为 2。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/42-45
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/42-45/main.cpp -o build/cherno/lessons/42-45/app && build/cherno/lessons/42-45/app

练习要求写在 main() 里各步骤对应的代码旁边。

配套视频

- 42 Object Lifetime in C++ (Stack/Scope Lifetimes) — https://www.youtube.com/watch?v=iNuTwvD6ciI
- 43 SMART POINTERS in C++ (std::unique_ptr, std::shared_ptr, std::weak_ptr) — https://www.youtube.com/watch?v=UOB7-B2MfwA
- 44 Copying and Copy Constructors in C++ — https://www.youtube.com/watch?v=BvR1Pgzzr38
- 45 The Arrow Operator in C++ — https://www.youtube.com/watch?v=4p3grlSpWYA
*/

#include <iostream>
#include <memory>
#include <utility>

struct Save {
    int level;
    explicit Save(int save_level) : level(save_level) {}
    // TODO 实现拷贝构造函数和析构日志。
};

// 预览存档。空槽位返回 nullptr。
const Save* preview(const std::unique_ptr<Save>& /*slot*/) {
    // TODO 返回存档的只读地址。
    return nullptr;
}

// 只有来源非空且目标为空时才转交。
bool move_save(std::unique_ptr<Save>& /*source*/, std::unique_ptr<Save>& /*target*/) {
    // TODO 检查两个槽位，再转交所有权。
    return false;
}

int main() {
    // 第 1 步（TODO）把快速存档移到手动槽，腾出快速槽给下次存档。
    // 一份存档只归一个槽位管理，所以用 unique_ptr。转交后旧槽立即变空。
    // preview 返回存档地址，空槽返回 nullptr。
    // move_save 成功后，来源变空，目标接管原地址上的存档。
    // 来源为空、目标已有存档或转给自己时，返回 false。
    auto quick = std::make_unique<Save>(42);
    auto autosave = std::make_unique<Save>(7);
    std::unique_ptr<Save> manual;
    const Save* original = quick.get();
    const Save* auto_saved = autosave.get();

    if (preview(quick) != original || preview(manual) != nullptr) {
        std::cerr << "预览失败。非空槽应返回原对象地址，空槽应返回 nullptr。\n";
        return 1;
    }
    if (move_save(quick, autosave) || quick.get() != original || autosave.get() != auto_saved) {
        std::cerr << "目标已满时，应保留两份存档及各自的归属。\n";
        return 1;
    }
    if (!move_save(quick, manual) || quick || manual.get() != original || manual->level != 42) {
        std::cerr << "转交后，来源应为空，目标应持有原来那份 42 级存档。\n";
        return 1;
    }
    std::unique_ptr<Save> empty;
    if (move_save(quick, empty) || quick || empty) {
        std::cerr << "两个槽都为空时，转交应失败。\n";
        return 1;
    }
    if (move_save(manual, manual) || manual.get() != original) {
        std::cerr << "转给自己应失败，并保留原存档。\n";
        return 1;
    }
    // 第 2 步（TODO）复制一份存档，供玩家试改等级，原件留作恢复用。
    // 转交时还是同一个对象；备份需要一个能独立修改的 Save。
    // 备份改成 7 后，原件应仍是 42。确认这段代码只调用一次拷贝构造。
    // 转交后，来源应为空，目标的地址应等于之前保存的 original。
    // 在 Save 的析构日志中打印 level，确认 42 级原件在这个块结束时销毁。
    // TODO 在独立作用域里写备份和读取实验。

    // 第 3 步（TODO）模拟两个窗口打开同一份磁盘存档。
    // 写 open_save()，用 make_shared<Save>(42) 模拟从磁盘加载。
    // 用一个在两次调用之间保留的 weak_ptr 作为缓存。打开窗口时，
    // 先用缓存的 lock() 取存档。lock() 返回的 shared_ptr 为空时，
    // 才加载一份存档、更新缓存，再把 shared_ptr 返回给窗口。
    //
    // 用两个变量模拟窗口，依次调用 open_save()。验收：
    // 1. 两个窗口拿到的地址相同，只加载一次。
    // 2. 关掉第一个窗口（reset），第二个窗口还能读到 42。
    // 3. 关掉第二个窗口，存档被销毁。再打开时，加载次数变成两次。
    // 窗口持有 shared_ptr 是为了持续读取；缓存用 weak_ptr 是为了
    // 复用仍在使用的对象，同时允许最后一个窗口关闭时释放它。
    std::cout << "基础 5 组自测通过\n";
}
