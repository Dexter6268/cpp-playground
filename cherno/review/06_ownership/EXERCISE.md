# 06 · Who owns this video clip?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `preview` to give a const pointer and `transfer_clip` to move ownership from a nonempty source to an empty target. Use `get()` to observe and `std::move` to transfer the existing object.

## What the public starter does

The executable builds. Running it reports `Clip preview failed` and exits with status 1 until the preview is implemented.

## Self-check

Once both functions are complete, the program prints `All 5 checks passed`. Explain when a borrowed pointer remains usable after transfer and what changes when the target calls `reset()`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/06
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/06_ownership/main.cpp -o build/cherno/review/06/app &&
./build/cherno/review/06/app
```

## Lesson videos

- [Object Lifetime in C++](https://www.youtube.com/watch?v=iNuTwvD6ciI)
- [Smart Pointers in C++](https://www.youtube.com/watch?v=UOB7-B2MfwA)
