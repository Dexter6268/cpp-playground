# 10 · Zero milliseconds versus no record

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Store the last frame time per scene in a `map`, overwriting older values. Implement a read-only `find_last` returning `optional<int>`, and have the caller print either the value or `missing`.

## What the public starter does

It prints `Initial scene count: 0`.

## Self-check

Insert menu 0, game 23, game 18. Queries for menu, game, intro print `0 18 missing`. Repeating the missing lookup leaves the map at size two. Check that the lookup compiles with a const map reference.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/10
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/10_last_sample/main.cpp -o build/cherno/review/10/app &&
./build/cherno/review/10/app
```

## Lesson videos

- [How to Deal with Optional Data in C++](https://www.youtube.com/watch?v=UAAiwObNhQ0)
- [Maps in C++](https://www.youtube.com/watch?v=KiB0vRi2wlc)
