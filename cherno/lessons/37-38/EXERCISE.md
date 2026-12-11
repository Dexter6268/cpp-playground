# 37–38 · Compare when two recordings are destroyed

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Log construction and destruction of recordings. Make recording 3 a local object and allocate recording 4 with `new`. Delete recording 4 before printing `stop`, then move only the delete after the message and test again.

## What the public starter does

It prints `stop`.

## Self-check

`+3 +4 -4 stop -3` on the first run. Only `-4` and `stop` exchange places on the second.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/37-38
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/37-38/main.cpp -o build/cherno/lessons/37-38/app && build/cherno/lessons/37-38/app
```

## Lesson videos

- [37 How to CREATE/INSTANTIATE OBJECTS in C++](https://www.youtube.com/watch?v=Ks97R1knQDY)
- [38 The NEW Keyword in C++](https://www.youtube.com/watch?v=NUZdUSqsCs4)
