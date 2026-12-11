# 89–90 · Compare move construction with move assignment

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Use the interface and empty-state contract in [review exercise 11](../../review/11_int_buffer/EXERCISE.md). Start with its declarations and ownership model, then implement the move operations here. Record the source address, move-construct a destination, then move-assign into another object that already owns an array. Log both operations and reason about which allocation gets released.

## What the public starter does

It prints `Integers to move: 3`.

## Self-check

One move constructor and one move assignment run. Values 4, 5, and 6 retain the original buffer address, both sources are left empty, and the assignment target's previous array is released once.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/89-90
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/89-90/main.cpp -o build/cherno/lessons/89-90/app && build/cherno/lessons/89-90/app
```

## Lesson videos

- [89 Move Semantics in C++](https://www.youtube.com/watch?v=ehMg6zvXuMY)
- [90 std::move and the Move Assignment Operator in C++](https://www.youtube.com/watch?v=OWNeCTd7yQE)
