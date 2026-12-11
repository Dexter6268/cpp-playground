# 36 · Select a status with the conditional operator

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write a function selecting `ready` for nonnegative IDs and `invalid` otherwise. First use if/else, then initialize the status with the conditional operator.

## What the public starter does

It builds and exits without output.

## Self-check

For −1, 0, and 3, both versions return `invalid`, `ready`, and `ready`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/36
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/36/main.cpp -o build/cherno/lessons/36/app && build/cherno/lessons/36/app
```

## Lesson videos

- [36 Ternary Operators in C++ (Conditional Assignment)](https://www.youtube.com/watch?v=ezqsL-st8qg)
