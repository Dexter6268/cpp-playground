# 18–20 · Keep separate scores on two scoreboards

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `ScoreBoard` with a private total and public `add(ScoreEvent)` and `total()` methods. Accept only positive points. Send events only to one of two instances. Temporarily change `ScoreEvent` from `struct` to `class`, then try declaring its field public.

## What the public starter does

It builds and exits without output.

## Self-check

Events 3, −2, and 4 leave totals of 7 and 0. Explain how the default access affects initialization and which fields the scoreboard protects.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/18-20
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/18-20/main.cpp -o build/cherno/lessons/18-20/main && ./build/cherno/lessons/18-20/main
```

## Lesson videos

- [18 CLASSES in C++](https://www.youtube.com/watch?v=2BP8NhxjrO0)
- [19 CLASSES vs STRUCTS in C++](https://www.youtube.com/watch?v=fLgTtaqqJp0)
- [20 How to Write a C++ Class](https://www.youtube.com/watch?v=3dHBFBw13E0)
