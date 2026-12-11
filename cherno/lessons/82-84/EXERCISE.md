# 82–84 · Does a short string allocate memory?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement a singleton `Stats::instance()` as a function-local static. Add successful allocation and non-null deallocation counts to the starter hooks. Check one direct allocation and release, then measure fresh strings of lengths 3, 32, and 256. Record counts before printing.

## What the public starter does

It prints `Lengths to test: 3`.

## Self-check

Both calls to `instance()` give the same address. The direct test adds one of each event. Check that allocations and releases balance after destruction, and report the first tested length that allocates on your system.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/82-84
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/82-84/main.cpp -o build/cherno/lessons/82-84/app && build/cherno/lessons/82-84/app
```

## Lesson videos

- [82 SINGLETONS in C++](https://www.youtube.com/watch?v=PPup1yeU45I)
- [83 Small String Optimization in C++](https://www.youtube.com/watch?v=S7oVXMzTo4w)
- [84 Track MEMORY ALLOCATIONS the Easy Way in C++](https://www.youtube.com/watch?v=sLlGEUO_EGE)
