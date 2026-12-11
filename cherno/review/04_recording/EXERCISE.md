# 04 · Predict when a recording is destroyed

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Log `+ID` from the constructor and `-ID` from the destructor. Create A outside a block and B and C inside it, then print `checkpoint`. Predict the logs before running each version.

## What the public starter does

It prints `checkpoint`.

## Self-check

The original gives `+A +B +C -C -B checkpoint -A`. Move C after the inner block but before the checkpoint to get `+A +B -B +C checkpoint -C -A`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/04
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/04_recording/main.cpp -o build/cherno/review/04/app &&
./build/cherno/review/04/app
```

## Lesson videos

- [Classes in C++](https://www.youtube.com/watch?v=2BP8NhxjrO0)
- [Constructors in C++](https://www.youtube.com/watch?v=FXhALMsHwEY)
- [Destructors in C++](https://www.youtube.com/watch?v=D8cWquReFqw)
