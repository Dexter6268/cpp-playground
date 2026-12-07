# 100–101 · Tell a score of zero apart from a missing player

[Starter code and 中文题面](main.cpp)

## Exercise

Write const lookups for `map` and `unordered_map` using find/end. Return a pointer to the score or `nullptr`. Compare iteration order, and test looking up a missing key with subscript on a separate mutable map.

## What the starter does

It prints `表大小 2 2`.

## Self-check

zoe, amy, kim give `0 7 missing`. The const maps stay at size 2; subscript inserts kim. Ordered iteration gives amy then zoe; the unordered map should contain both without an order requirement.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/100-101
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/100-101/main.cpp -o build/cherno/lessons/100-101/app && build/cherno/lessons/100-101/app
```

## Lesson videos

- [100 Maps in C++ (std::map and std::unordered_map)](https://www.youtube.com/watch?v=KiB0vRi2wlc)
- [101 What exactly is NULL?](https://www.youtube.com/watch?v=PksUUwvq-po)
