// Exercise: 02_encapsulation.md
// 中文题面：02_encapsulation.zh-CN.md

// 第 2 课：封装
// Lesson 2. Encapsulation.
// 公开骨架起始状态：运行依次打印true、false、50。
// The public starter prints true, false, and 50.
// private 限制类外代码直接访问余额，public 提供允许的操作。
// private prevents direct access to the balance from outside the class. public exposes allowed operations.
// 把规则写进存款方法，所有调用者都会经过同一份检查。
// Put the rule in the deposit method so every caller goes through the same check.

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
// Compare with Python 3. Copy the code below into a .py file to run it.
//
// ```python
// class BankAccount:
//     def __init__(self):
//         self._balance = 0
//
//     def deposit(self, amount):
//         if amount <= 0:
//             return False
//         self._balance += amount
//         return True
//
//     @property
//     def balance(self):
//         return self._balance
//
// account = BankAccount()
// print(account.deposit(50))
// print(account.deposit(-10))
// print(account.balance)
// ```
//
// Python 的单下划线表示供内部使用的约定，类外代码仍可访问 account._balance。
// A single leading underscore in Python signals internal use. Outside code can still access account._balance.
// C++ 的 private 由编译器检查，main 中直接访问 account.balance_ 会报错。
// The C++ compiler enforces private. Direct access to account.balance_ in main is an error.
// Python 的 @property 让调用方写 account.balance，C++ 示例通过 account.balance() 读取。
// Python @property lets callers write account.balance. This C++ example uses account.balance().

#include <iostream>

class BankAccount {
public:
    bool deposit(int amount) {
        if (amount <= 0) {
            return false;
        }
        balance_ += amount;
        return true;
    }


    int balance() const {
        return balance_;
    }

private:
    int balance_ = 0;
};

int main() {
    BankAccount account;
    std::cout << std::boolalpha;
    std::cout << account.deposit(50) << '\n';
    std::cout << account.deposit(-10) << '\n';
    std::cout << account.balance() << '\n';
}

// 预期：依次输出 true、false、50。
// Public starter output: true, false, and 50, in order.
// 练习：添加 bool withdraw(int amount)，只允许取出正数且不能超过余额。
// Exercise: add bool withdraw(int amount) and allow only positive amounts no larger than the balance.
// 自测：从 50 取 20 成功，余额为 30。再取 31 或 0 都失败，余额仍为 30。
// Self-check: withdrawing 20 from 50 leaves 30. Withdrawing 31 or 0 fails and leaves 30.
// 试着在 main 中直接访问 account.balance_，观察编译错误，再删掉这一行。
// Try accessing account.balance_ directly in main, inspect the compiler error, then remove the line.
