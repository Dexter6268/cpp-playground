# 22–23 · Share an error count between two loggers

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `Logger` with an instance message count and a shared static error count. Define and initialize the shared member in `logger.cpp`. Classify incoming messages with `Level` and inspect the shared count through the class and through an instance.

## What the public starter does

It builds and exits without output.

## Self-check

A receives `Info`, `Error`; B receives `Error`. Their counts are 2 and 1, and the shared error count is 2.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/22-23
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/22-23/main.cpp cherno/lessons/22-23/logger.cpp -o build/cherno/lessons/22-23/logger && ./build/cherno/lessons/22-23/logger
```

## Lesson videos

- [22 Static for Classes and Structs in C++](https://www.youtube.com/watch?v=V-BFlMrBtqQ)
- [23 ENUMS in C++](https://www.youtube.com/watch?v=x55jfOd5PEE)
