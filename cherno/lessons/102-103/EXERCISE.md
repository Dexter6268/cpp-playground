# 102–103 · Organize a reusable project around a duration type

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Locate the header, implementation, and caller. Implement an explicit conversion from milliseconds to seconds. Call it with `static_cast<double>`, then try an implicit initialization and restore the explicit call.

## What the public starter does

It prints `Test duration: 1250 ms`.

## Self-check

0 and 1250 milliseconds produce 0 and 1.25 seconds. `double seconds = duration;` is rejected. Keep the command that builds from an empty output directory.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/102-103
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic -Icherno/lessons/102-103/include cherno/lessons/102-103/main.cpp cherno/lessons/102-103/src/milliseconds.cpp -o build/cherno/lessons/102-103/app && build/cherno/lessons/102-103/app
```

## Lesson videos

- [102 How to Properly Setup C++ Projects](https://www.youtube.com/watch?v=5glH8dGoeCA)
- [103 Conversion Operators in C++](https://www.youtube.com/watch?v=OK0G4cmeX-I)
