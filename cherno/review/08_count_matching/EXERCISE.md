# 08 · Apply different criteria to the same samples

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write a function template `count_matching(const std::vector<int>&, Predicate)` that counts entries for which the predicate returns true. Try a normal function for even values and two lambdas testing `value >= limit`, capturing by value and by reference.

## What the public starter does

It prints `Sample count: 4`.

## Self-check

For `8 12 12 21` there are three evens. Create both lambdas at 12, then change limit to 20. The value capture counts 3 and the reference capture counts 1. All predicates count zero on empty input.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/08
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/08_count_matching/main.cpp -o build/cherno/review/08/app &&
./build/cherno/review/08/app
```

## Lesson videos

- [Templates in C++](https://www.youtube.com/watch?v=I-hZkUa9mIs)
- [Function Pointers in C++](https://www.youtube.com/watch?v=p4sDgQ-jao4)
- [Lambdas in C++](https://www.youtube.com/watch?v=mWgmBBz0y8c)
