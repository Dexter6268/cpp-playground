# 16–17 · Update the same stock count through a pointer and a reference

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write `take_one(int&)` to decrement positive stock and report success. Write `try_take(int*)` to reject a null pointer and otherwise call the first function. Compare the address of the caller's stock with the address of the reference parameter.

## What the public starter does

The stub functions return false for all four calls, so it prints `0 0 0 0` and stock remains 2.

## Self-check

Starting from stock 2, the four starter calls return `1 1 0 0`; stock ends at zero. The null case must not read the stock.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/16-17
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/16-17/main.cpp -o build/cherno/lessons/16-17/main && ./build/cherno/lessons/16-17/main
```

## Lesson videos

- [16 POINTERS in C++](https://www.youtube.com/watch?v=DTxHyVn0ODg)
- [17 REFERENCES in C++](https://www.youtube.com/watch?v=IzoFn3dfsPA)
