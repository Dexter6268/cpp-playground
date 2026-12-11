# 95–97 · Practice bitwise operations with three switches

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Choose three options for a small tool. For the sample player, use bits 0, 1, and 2 for subtitles, loop, and mute. Build unsigned masks by shifting and write set, query, toggle, and clear operations. Predict each binary state first.

## What the public starter does

It prints `Initial mask: 0`.

## Self-check

Starting from zero, enable subtitles and mute, toggle loop, clear mute, then toggle loop again. The recorded masks are `5 7 3 1`. Explain how clearing one bit preserves the others.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/95-97
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/95-97/main.cpp -o build/cherno/lessons/95-97/app && build/cherno/lessons/95-97/app
```

## Lesson videos

- [95 How to REALLY learn C++](https://www.youtube.com/watch?v=_zQqN5OYCCM)
- [96 Intro to Binary and Bitwise Operators in C++](https://www.youtube.com/watch?v=KXwRt7og0gI)
- [97 Bitwise AND (&), OR (|), XOR (^) and NOT (~) in C++](https://www.youtube.com/watch?v=HoQhw6_1NAA)
