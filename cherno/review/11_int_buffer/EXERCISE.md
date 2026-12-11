# 11 · Transfer ownership of a buffer

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement move construction and assignment for a noncopyable `IntBuffer` holding `unique_ptr<int[]>` and a size. Expose `size()` and `data()`. Transfer A to B by construction, then B to an already populated C by assignment, then C back to A.

## What the public starter does

It prints `IntBuffer implementation pending`.

## Self-check

The original address and values `4 5 6` survive every transfer. The moved-from size and pointer become zero and null each time. Which check fails if you default both moves?

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/11
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/11_int_buffer/main.cpp -o build/cherno/review/11/app &&
./build/cherno/review/11/app
```

## Lesson videos

- [Move Semantics in C++](https://www.youtube.com/watch?v=ehMg6zvXuMY)
- [std::move and the Move Assignment Operator](https://www.youtube.com/watch?v=OWNeCTd7yQE)
