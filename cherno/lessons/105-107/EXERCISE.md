# 105–107 · Track game characters with observers that can expire

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Create shared owners for A, B, and C and a weak observer list. Print locked characters, release B's last owner, and write cleanup. Compare reserving three slots with constructing three empty observers, then compare push and emplace. Give owner and observer variables descriptive names.

## What the public starter does

It prints `A created, observers: 0`.

## Self-check

B no longer locks, and cleanup leaves A and C in order. The reserved list has size zero before insertions and reaches 1, 2, 3; the pre-sized list starts at 3. Empty cleanup is safe.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/105-107
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/105-107/main.cpp -o build/cherno/lessons/105-107/app && build/cherno/lessons/105-107/app
```

## Lesson videos

- [105 Weak Pointers in C++ (std::weak_ptr)](https://www.youtube.com/watch?v=M0GLQEfplxs)
- [106 Stop using std::vector wrong](https://www.youtube.com/watch?v=Xx-NcqmveDc)
- [107 Naming Conventions in C++](https://www.youtube.com/watch?v=LlzT3OBD5fA)
