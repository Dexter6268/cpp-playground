/*
阶段题 06 · 谁拥有这段视频素材？

公开骨架起始状态

骨架能编译。运行时在尚未实现的借看检查处报告失败，退出码为 1。

题目要求与自测

摄像机、剪辑台、归档区各有一个槽位，用 `std::unique_ptr<Clip>` 表示。补全 `preview` 和 `transfer_clip`。借看返回只读指针，调用方可以查看编号。转交要求来源有素材、目标为空，而且接收的是原来那份对象。可用 `.get()` 取得观察用的地址，用 `std::move` 转交所有权。

自测　起始代码会报告第一个尚未通过的用例。完成后应输出“全部 5 组自测通过”。转交前借看的指针，在转交成功后、目标仍持有素材时可以使用吗？目标随后调用 `reset()`，这个答案为什么会变？

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/review/06
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/06_ownership/main.cpp -o build/cherno/review/06/app &&
    ./build/cherno/review/06/app

配套视频

Object Lifetime in C++ — https://www.youtube.com/watch?v=iNuTwvD6ciI
Smart Pointers in C++ — https://www.youtube.com/watch?v=UOB7-B2MfwA
*/

// 配套作业 06。补全两个 TODO，再运行 main 里的自测。
#include <iostream>
#include <memory>
#include <utility>

struct Clip {
    int id;
    explicit Clip(int clip_id) : id(clip_id) {}
};

// 借看素材。空槽位返回 nullptr。
const Clip* preview(const std::unique_ptr<Clip>& /*slot*/) {
    // TODO 给参数起名，返回它所管理对象的地址。
    return nullptr;
}

// 仅当来源有素材且目标为空时才转交。转交失败时两个槽位保持原状。
bool transfer_clip(std::unique_ptr<Clip>& /*source*/, std::unique_ptr<Clip>& /*target*/) {
    // TODO 给参数起名，检查两个槽位，并转交已有对象。
    return false;
}

int main() {
    auto camera = std::make_unique<Clip>(42);
    auto archive = std::make_unique<Clip>(7);
    std::unique_ptr<Clip> editor;
    const Clip* original = camera.get();
    const Clip* archived = archive.get();

    if (preview(camera) != original || preview(editor) != nullptr) {
        std::cerr << "借看失败。非空槽应返回原对象地址，空槽应返回 nullptr。\n";
        return 1;
    }
    if (transfer_clip(camera, archive) || camera.get() != original || archive.get() != archived) {
        std::cerr << "目标已满时，应保留两份素材及各自的归属。\n";
        return 1;
    }
    if (!transfer_clip(camera, editor) || camera || editor.get() != original || editor->id != 42) {
        std::cerr << "转交后，来源应为空，目标应持有原来那份 42 号素材。\n";
        return 1;
    }
    std::unique_ptr<Clip> empty;
    if (transfer_clip(camera, empty) || camera || empty) {
        std::cerr << "两个槽都为空时，转交应失败。\n";
        return 1;
    }
    if (transfer_clip(editor, editor) || editor.get() != original) {
        std::cerr << "转给自己应失败，并保留原素材。\n";
        return 1;
    }
    std::cout << "全部 5 组自测通过\n";
}
