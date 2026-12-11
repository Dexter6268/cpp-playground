# 14–15 · Read frame times and count consecutive slow frames

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Read frame times until EOF or −1. Skip other negative inputs without breaking a streak. Count valid frames, frames strictly above 16 ms, and the longest consecutive run of slow frames.

## What the public starter does

It builds and exits without output.

## Self-check

Inputs `16 17 -2 0 -1 99`, `17 -3 18` followed by EOF, and empty input produce `3 1 1`, `2 2 2`, and `0 0 0` respectively.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/14-15
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/14-15/main.cpp -o build/cherno/lessons/14-15/app && build/cherno/lessons/14-15/app
```

## Lesson videos

- [14 Loops in C++ (for loops, while loops)](https://www.youtube.com/watch?v=_1AwR-un4Hk)
- [15 Control Flow in C++ (continue, break, return)](https://www.youtube.com/watch?v=a3IZ8WaIFAA)
