# 46–47 · What happens to existing objects when a vector grows?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Give `Sample` a shared static copy count and a copy constructor that preserves the ID and increments the count. Write two loops that push four named samples, resetting or recording the count for each insertion. Reserve four slots only for the second vector. Repeat its loop with `emplace_back` taking the ID directly.

## What the public starter does

It builds and exits without output.

## Self-check

After reserve, size is zero and capacity is at least four. The reserved push loop copies once per insertion; the reserved emplace loop copies zero times. In an unreserved run, explain extra copies using the size before a growth. Use the observed capacity. As an extension, predict what a fifth insertion will do. If you keep a running total, subtract the preceding count to find the copies made by that insertion.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/46-47
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/46-47/main.cpp -o build/cherno/lessons/46-47/app && build/cherno/lessons/46-47/app
```

## Lesson videos

- [46 Dynamic Arrays in C++ (std::vector)](https://www.youtube.com/watch?v=PocJ5jXv8No)
- [47 Optimizing the usage of std::vector in C++](https://www.youtube.com/watch?v=HcESuwmlHEY)
