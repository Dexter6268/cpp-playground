# 33–35 · Count reads from a const object

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `Probe` with an initializer list for its constant ID and reading. Write const getters and try incrementing an ordinary count in `read()`, then make only that count `mutable`. Separately try assigning the constant ID in the constructor body.

## What the public starter does

It builds and exits without output.

## Self-check

For ID 7 and reading 23, two reads return `23 23`, the count reaches 2, and the ID remains 7. Explain both compiler diagnostics.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/33-35
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/33-35/main.cpp -o build/cherno/lessons/33-35/main && ./build/cherno/lessons/33-35/main
```

## Lesson videos

- [33 CONST in C++](https://www.youtube.com/watch?v=4fJBrditnJU)
- [34 The Mutable Keyword in C++](https://www.youtube.com/watch?v=bP9z3H3cVMY)
- [35 Member Initializer Lists in C++ (Constructor Initializer List)](https://www.youtube.com/watch?v=1nfuYMXjZsA)
