// 第 2 课：封装
// 公开骨架起始状态：运行依次打印true、false、50。
// private 限制类外代码直接访问余额，public 提供允许的操作。
// 把规则写进存款方法，所有调用者都会经过同一份检查。

// 对照 Python 3。可以把代码块复制到 .py 文件中运行。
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
// C++ 的 private 由编译器检查，main 中直接访问 account.balance_ 会报错。
// Python 的 @property 让调用方写 account.balance，C++ 示例通过 account.balance() 读取。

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
// 练习：添加 bool withdraw(int amount)，只允许取出正数且不能超过余额。
// 自测：从 50 取 20 成功，余额为 30。再取 31 或 0 都失败，余额仍为 30。
// 试着在 main 中直接访问 account.balance_，观察编译错误，再删掉这一行。
