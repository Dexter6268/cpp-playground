# 115 · Does a temporary string survive until the next print?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write `make_name()` returning `Ada` by value and a synchronous `print_now(const char*)`. Call it on `make_name().c_str()`. Mark where the temporary dies. For a deferred print, store an owning string and print in a later statement.

## What the public starter does

It builds and exits without output.

## Self-check

Both valid versions print `Ada`. Explain why saving only the first call's character pointer for later would leave a dangling pointer.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/115
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/115/main.cpp -o build/cherno/lessons/115/app && build/cherno/lessons/115/app
```

## Lesson videos

- [115 Is This C++ Code Actually Safe?](https://www.youtube.com/watch?v=vtGjBFBrYEw)
