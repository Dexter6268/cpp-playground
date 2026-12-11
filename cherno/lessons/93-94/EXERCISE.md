# 93–94 · Make your container work with range-based for

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Traverse the starter vector using begin, end, dereference, and prefix increment. Add a const iterator to the [`IntList` from lessons 91–92](../91-92/EXERCISE.md) using the owner and an index. Write dereference, increment, inequality, and const begin/end. Compare a hand-written loop and range-based for.

## What the public starter does

It prints `Expected visits: 3`.

## Self-check

The values 2, 3, and 5 appear in order and sum to 10. Empty and singleton lists are visited zero and one times. Explain why you compare with end before dereferencing.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/93-94
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/93-94/main.cpp -o build/cherno/lessons/93-94/app && build/cherno/lessons/93-94/app
```

## Lesson videos

- [93 ITERATORS in C++](https://www.youtube.com/watch?v=SgcHcbQ0RCQ)
- [94 Writing an ITERATOR in C++](https://www.youtube.com/watch?v=F9eDv-YIOQ0)
