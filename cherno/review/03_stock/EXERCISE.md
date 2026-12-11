# 03 · Tell zero stock apart from a missing item

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `take_one(int&)` to mutate positive stock and return success. Implement `try_take(int*)` to handle a missing item and reuse the reference version when the pointer is valid.

## What the public starter does

It prints `Initial stock: 2`.

## Self-check

Starting at 2, the two successful calls leave 1 and 0. A third call with the same address fails and leaves 0. A null call also fails. Explain the choice of reference and pointer.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/03
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/03_stock/main.cpp -o build/cherno/review/03/app &&
./build/cherno/review/03/app
```

## Lesson videos

- [Pointers in C++](https://www.youtube.com/watch?v=DTxHyVn0ODg)
- [References in C++](https://www.youtube.com/watch?v=IzoFn3dfsPA)
