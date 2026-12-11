// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include <iostream>
#include <memory>
#include <utility>

struct Save {
    int level;
    explicit Save(int save_level) : level(save_level) {}
    // TODO Implement the copy constructor and add a destructor log.
    // 中文：实现拷贝构造函数和析构日志。
};

// 预览存档。空槽位返回 nullptr。
// Preview the save. An empty slot gives nullptr.
const Save* preview(const std::unique_ptr<Save>& /*slot*/) {
    // TODO Return a read-only pointer to the save.
    // 中文：返回存档的只读地址。
    return nullptr;
}

// 只有来源非空且目标为空时才转交。
// Transfer only from an occupied source into an empty target.
bool move_save(std::unique_ptr<Save>& /*source*/, std::unique_ptr<Save>& /*target*/) {
    // TODO Check both slots, then transfer ownership.
    // 中文：检查两个槽位，再转交所有权。
    return false;
}

int main() {
    // 第 1 步（TODO）把快速存档移到手动槽，腾出快速槽给下次存档。
    // Step 1 (TODO). Move the quick save to the manual slot, freeing the quick slot for the next save.
    // 一份存档只归一个槽位管理，所以用 unique_ptr。转交后旧槽立即变空。
    // A save has a single owning slot, so use unique_ptr. The source becomes empty after transfer.
    // preview 返回存档地址，空槽返回 nullptr。
    // preview returns the address of the save, or nullptr for an empty slot.
    // move_save 成功后，来源变空，目标接管原地址上的存档。
    // After move_save succeeds, the source is empty and the target owns the save at its original address.
    // 来源为空、目标已有存档或转给自己时，返回 false。
    // Return false for an empty source, an occupied target, or a transfer to the same slot.
    auto quick = std::make_unique<Save>(42);
    auto autosave = std::make_unique<Save>(7);
    std::unique_ptr<Save> manual;
    const Save* original = quick.get();
    const Save* auto_saved = autosave.get();

    if (preview(quick) != original || preview(manual) != nullptr) {
        std::cerr << tutorial::message(
            "预览失败。非空槽应返回原对象地址，空槽应返回 nullptr。\n",
            "Save preview failed. An occupied slot must return the original address, and an empty slot must return nullptr.\n");
        return 1;
    }
    if (move_save(quick, autosave) || quick.get() != original || autosave.get() != auto_saved) {
        std::cerr << tutorial::message(
            "目标已满时，应保留两份存档及各自的归属。\n",
            "If the target is occupied, both slots must retain their original saves.\n");
        return 1;
    }
    if (!move_save(quick, manual) || quick || manual.get() != original || manual->level != 42) {
        std::cerr << tutorial::message(
            "转交后，来源应为空，目标应持有原来那份 42 级存档。\n",
            "After transfer, the source must be empty and the target must own the original level-42 save.\n");
        return 1;
    }
    std::unique_ptr<Save> empty;
    if (move_save(quick, empty) || quick || empty) {
        std::cerr << tutorial::message(
            "两个槽都为空时，转交应失败。\n",
            "A transfer between two empty slots must fail.\n");
        return 1;
    }
    if (move_save(manual, manual) || manual.get() != original) {
        std::cerr << tutorial::message(
            "转给自己应失败，并保留原存档。\n",
            "A transfer to the same slot must fail and preserve the original save.\n");
        return 1;
    }
    // 第 2 步（TODO）复制一份存档，供玩家试改等级，原件留作恢复用。
    // Step 2 (TODO). Make a backup so the player can try a different level and still restore the original.
    // 转交时还是同一个对象；备份需要一个能独立修改的 Save。
    // A transfer preserves the object. A backup needs its own independently editable Save.
    // 备份改成 7 后，原件应仍是 42。确认这段代码只调用一次拷贝构造。
    // After changing the backup to level 7, the original should still be level 42. Check for one copy construction.
    // 转交后，来源应为空，目标的地址应等于之前保存的 original。
    // After the transfer, the source should be empty and the target address should equal original.
    // 在 Save 的析构日志中打印 level，确认 42 级原件在这个块结束时销毁。
    // Log level in the destructor to verify that the level-42 original is destroyed at the end of this block.
    // TODO Use a separate scope to experiment with backing up and reading the save.
    // 中文：在独立作用域里写备份和读取实验。

    // 第 3 步（TODO）模拟两个窗口打开同一份磁盘存档。
    // Step 3 (TODO). Simulate two windows opening the same save from disk.
    // 写 open_save()，用 make_shared<Save>(42) 模拟从磁盘加载。
    // Write open_save() and simulate a disk load with make_shared<Save>(42).
    // 用一个在两次调用之间保留的 weak_ptr 作为缓存。打开窗口时，
    // Keep a weak_ptr cache across calls. When opening a window,
    // 先用缓存的 lock() 取存档。lock() 返回的 shared_ptr 为空时，
    // try lock() first. If the resulting shared_ptr is empty,
    // 才加载一份存档、更新缓存，再把 shared_ptr 返回给窗口。
    // load the save and update the cache before returning the shared_ptr to the window.
    //
    // 用两个变量模拟窗口，依次调用 open_save()。验收：
    // Represent the two windows with separate variables and call open_save() for each. Check the following.
    // 1. 两个窗口拿到的地址相同，只加载一次。
    // 1. Both windows receive the same address, and the save loads once.
    // 2. 关掉第一个窗口（reset），第二个窗口还能读到 42。
    // 2. After closing the first window with reset(), the second can still read level 42.
    // 3. 关掉第二个窗口，存档被销毁。再打开时，加载次数变成两次。
    // 3. Closing the second window destroys the save. Reopening it brings the load count to two.
    // 窗口持有 shared_ptr 是为了持续读取；缓存用 weak_ptr 是为了
    // Each window holds a shared_ptr so it can keep reading. The cache holds a weak_ptr
    // 复用仍在使用的对象，同时允许最后一个窗口关闭时释放它。
    // so it can reuse a live save and let the last window release it.
    std::cout << tutorial::message("基础 5 组自测通过\n", "All 5 basic checks passed\n");
}
