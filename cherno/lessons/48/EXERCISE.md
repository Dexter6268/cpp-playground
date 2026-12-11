# 48 · Let a function remember the longest winning streak

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write `record_round(bool won)`, returning the longest winning streak so far. Start with ordinary local counters, then change their declarations so successive calls remember both the current and longest streak.

## What the public starter does

It prints `Rounds inside the loop: 6`.

## Self-check

Win, win, loss, win, win, win, loss gives `1 2 2 2 2 3 3`. Explain which counter resets on a loss and whether `main` can access either counter directly.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/48
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/48/main.cpp -o build/cherno/lessons/48/app && build/cherno/lessons/48/app
```

## Lesson videos

- [48 Local Static in C++](https://www.youtube.com/watch?v=f7mtWD9GdJ4)
