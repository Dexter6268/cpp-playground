# 02 Encapsulation

[中文题面](02_encapsulation.zh-CN.md) · [Starter code](02_encapsulation.cpp)

## Exercise

Add `bool withdraw(int amount)` to `BankAccount`. Only accept positive amounts that do not exceed the private balance. Try accessing `balance_` directly from `main` and then remove the invalid line.

## What the public starter does

It prints `true`, then `false`, then `50`.

## Self-check

The deposit example prints `true false 50`. Withdrawing 20 leaves 30. Withdrawing 31 or zero fails and preserves 30.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/02_encapsulation.cpp -o build/oop-02 && ./build/oop-02
```
