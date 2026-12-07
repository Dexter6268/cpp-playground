# 06 · Who owns this video clip?

[Starter code and 中文题面](main.cpp)

## Exercise

Implement `preview` to give a const pointer and `transfer_clip` to move ownership from a nonempty source to an empty target. Use `get()` to observe and `std::move` to transfer the existing object.

## What the starter does

The executable builds, then intentionally stops at the preview check with exit status 1 until the preview is implemented.

## Self-check

All five starter checks should pass. Explain when a borrowed pointer remains usable after transfer and what changes when the target calls `reset()`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/06
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/06_ownership/main.cpp -o build/cherno/review/06/app &&
./build/cherno/review/06/app
```

## Lesson videos

- [Object Lifetime in C++](https://www.youtube.com/watch?v=iNuTwvD6ciI)
- [Smart Pointers in C++](https://www.youtube.com/watch?v=UOB7-B2MfwA)
