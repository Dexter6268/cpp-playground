# 24–25 · Predict construction and destruction order from scope

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write constructor and destructor logs for `Recording`. Create A in an outer scope, B and C in an inner scope, then print `checkpoint`. Predict the order, then move C after the checkpoint and predict again.

## What the public starter does

It prints `checkpoint`.

## Self-check

The first sequence is `+A +B +C -C -B checkpoint -A`. In the second, B is destroyed before C is constructed, and A is still destroyed last.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/24-25
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/24-25/main.cpp -o build/cherno/lessons/24-25/main && ./build/cherno/lessons/24-25/main
```

## Lesson videos

- [24 Constructors in C++](https://www.youtube.com/watch?v=FXhALMsHwEY)
- [25 Destructors in C++](https://www.youtube.com/watch?v=D8cWquReFqw)
