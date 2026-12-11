# 91–92 · Write an integer container that can grow

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `FixedInts<N>` with a built-in array, indexing, and size. Implement `IntList` with only integer elements. First add insertion with spare capacity, then add allocation and copying when full. Start with capacity 1 and double when full. State the valid index range.

## What the public starter does

It prints `Values to append: 5`.

## Self-check

Read 4, 5, 6 back from the fixed array. Appending 4 through 8 to the growing list gives sizes 1 through 5 and capacities `1 2 4 4 8`. Verify insertion order.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/91-92
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/91-92/main.cpp -o build/cherno/lessons/91-92/app && build/cherno/lessons/91-92/app
```

## Lesson videos

- [91 ARRAY - Making DATA STRUCTURES in C++](https://www.youtube.com/watch?v=TzB5ZeKQIHM)
- [92 VECTOR/DYNAMIC ARRAY - Making DATA STRUCTURES in C++](https://www.youtube.com/watch?v=ryRf4Jh_YC0)
