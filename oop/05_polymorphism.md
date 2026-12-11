# 05 Runtime polymorphism

[中文题面](05_polymorphism.zh-CN.md) · [Starter code](05_polymorphism.cpp)

## Exercise

Add `Triangle` whose area is base times height divided by 2. Pass it to `show_area`. Temporarily remove `const` from the override and observe the diagnostic before restoring it.

## What the public starter does

It prints `12`, then `12.5664`.

## Self-check

The original figures give 12 and about 12.5664. A triangle with base 3 and height 4 gives 6.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/05_polymorphism.cpp -o build/oop-05 && ./build/oop-05
```
