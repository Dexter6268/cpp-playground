# 04 Inheritance

[中文题面](04_inheritance.zh-CN.md) · [Starter code](04_inheritance.cpp)

## Exercise

Derive `Cat` from `Animal`, initialize its base with the name, and add `meow()` using the inherited getter.

## What the public starter does

It prints `Wangcai`, then `Wangcai: woof`.

## Self-check

The dog example prints `Wangcai` and `Wangcai: woof`. A cat named Mimi exposes the inherited name and prints `Mimi: meow`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/04_inheritance.cpp -o build/oop-04 && ./build/oop-04
```
