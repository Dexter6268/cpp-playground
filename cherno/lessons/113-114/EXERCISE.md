# 113–114 · Keep an object alive while a callback unregisters it

[Starter code and 中文题面](main.cpp)

## Exercise

Implement a single-threaded registry owning tasks through `shared_ptr`. A callback logs start, unregisters itself, then logs finish. Copy an owning pointer before dispatch, release any setup owner before the call, and observe through a `weak_ptr`.

## What the starter does

It prints `观察者可用 1`, then `destroy`.

## Self-check

The sequence is `start unregister finish destroy`, with one destruction. After dispatch the registry is empty, lock fails, and another dispatch adds no log entries.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/113-114
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/113-114/main.cpp -o build/cherno/lessons/113-114/app && build/cherno/lessons/113-114/app
```

## Lesson videos

- [113 DON'T DELETE THIS! // Bugs of C++](https://www.youtube.com/watch?v=KhftHT09F5g)
- [114 Reference Counting in C++](https://www.youtube.com/watch?v=FP27I7v0BeM)
