# 52–53 · Return two endpoints from one function

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write a function accepting a const reference to `vector<int>`. Find the minimum and maximum with a loop and return them through output references. Then return a pair and finally make the function a template. Assume nonempty input.

## What the public starter does

It prints `Sample count: 3`.

## Self-check

For `{7, -2, 7}`, return −2 and 7. A single `2.5` gives two equal endpoints. Also test an all-negative set.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/52-53
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/52-53/main.cpp -o build/cherno/lessons/52-53/app && build/cherno/lessons/52-53/app
```

## Lesson videos

- [52 How to Deal with Multiple Return Values in C++](https://www.youtube.com/watch?v=3cm0VckC8q0)
- [53 Templates in C++](https://www.youtube.com/watch?v=I-hZkUa9mIs)
