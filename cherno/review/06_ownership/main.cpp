// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

// 配套作业 06。补全两个 TODO，再运行 main 里的自测。
// Review 06. Complete the two TODOs and run the checks in main.
#include "../../../tutorial_language.h"

#include <iostream>
#include <memory>
#include <utility>

struct Clip {
    int id;
    explicit Clip(int clip_id) : id(clip_id) {}
};

// 借看素材。空槽位返回 nullptr。
// Preview the clip. An empty slot gives nullptr.
const Clip* preview(const std::unique_ptr<Clip>& /*slot*/) {
    // TODO Name the parameter and return the address of the object it owns.
    // 中文：给参数起名，返回它所管理对象的地址。
    return nullptr;
}

// 仅当来源有素材且目标为空时才转交。转交失败时两个槽位保持原状。
// Transfer only into an empty slot from an occupied one. A failed transfer leaves both slots unchanged.
bool transfer_clip(std::unique_ptr<Clip>& /*source*/, std::unique_ptr<Clip>& /*target*/) {
    // TODO Name the parameters, check both slots, and transfer the existing object.
    // 中文：给参数起名，检查两个槽位，并转交已有对象。
    return false;
}

int main() {
    auto camera = std::make_unique<Clip>(42);
    auto archive = std::make_unique<Clip>(7);
    std::unique_ptr<Clip> editor;
    const Clip* original = camera.get();
    const Clip* archived = archive.get();

    if (preview(camera) != original || preview(editor) != nullptr) {
        std::cerr << tutorial::message(
            "借看失败。非空槽应返回原对象地址，空槽应返回 nullptr。\n",
            "Clip preview failed. An occupied slot must return the original address, and an empty slot must return nullptr.\n");
        return 1;
    }
    if (transfer_clip(camera, archive) || camera.get() != original || archive.get() != archived) {
        std::cerr << tutorial::message(
            "目标已满时，应保留两份素材及各自的归属。\n",
            "If the target is occupied, both slots must retain their original clips.\n");
        return 1;
    }
    if (!transfer_clip(camera, editor) || camera || editor.get() != original || editor->id != 42) {
        std::cerr << tutorial::message(
            "转交后，来源应为空，目标应持有原来那份 42 号素材。\n",
            "After transfer, the source must be empty and the target must own the original clip 42.\n");
        return 1;
    }
    std::unique_ptr<Clip> empty;
    if (transfer_clip(camera, empty) || camera || empty) {
        std::cerr << tutorial::message(
            "两个槽都为空时，转交应失败。\n",
            "A transfer between two empty slots must fail.\n");
        return 1;
    }
    if (transfer_clip(editor, editor) || editor.get() != original) {
        std::cerr << tutorial::message(
            "转给自己应失败，并保留原素材。\n",
            "A transfer to the same slot must fail and preserve the original clip.\n");
        return 1;
    }
    std::cout << tutorial::message("全部 5 组自测通过\n", "All 5 checks passed\n");
}
