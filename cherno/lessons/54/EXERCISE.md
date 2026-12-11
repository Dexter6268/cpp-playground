# 54 · When are objects of the same type destroyed?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Log construction and destruction of two samples. Make one a local object and own the other with a `unique_ptr` created in an inner scope. Inspect the addresses of the local object, pointer variable, and managed object. Move the declaration of the owner to the outer scope and compare destruction timing.

## What the public starter does

It prints `outside`.

## Self-check

The managed object is destroyed before `outside` when the owner is inner, and after it when the owner is outer. There are two destructions in both cases.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/54
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/54/main.cpp -o build/cherno/lessons/54/app && build/cherno/lessons/54/app
```

## Lesson videos

- [54 Stack vs Heap Memory in C++](https://www.youtube.com/watch?v=wJ1L2nSIV1s)
