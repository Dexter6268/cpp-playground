# 02 · Find consecutive slow frames

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Read integers until −1 or EOF. Ignore other negative inputs without interrupting the streak. Treat valid times above 16 ms as slow. Print the valid count, slow count, and longest slow streak.

## What the public starter does

It prints `0 0 0`.

## Self-check

Input `16 24 -2 18 0 30 -1 99` gives `5 3 2`; `20 21 22` followed by EOF gives `3 3 3`; `-1` gives `0 0 0`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/02
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/02_slow_frames/main.cpp -o build/cherno/review/02/app &&
printf '%s\n' '16 24 -2 18 0 30 -1 99' | ./build/cherno/review/02/app
```

## Lesson videos

- [Conditions and Branches](https://www.youtube.com/watch?v=qEgCT87KOfc)
- [Loops in C++](https://www.youtube.com/watch?v=_1AwR-un4Hk)
- [Control Flow in C++](https://www.youtube.com/watch?v=a3IZ8WaIFAA)
