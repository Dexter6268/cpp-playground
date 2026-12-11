# 80–81 · Compare copying a substring with borrowing a view

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Count WAV filenames with `string::substr` and then with `string_view::substr`. Handle names shorter than the suffix. Measure both scans with `steady_clock` and draw the time intervals. Compare a short suffix and a longer substring, keeping the source strings alive.

## What the public starter does

It prints `File count: 5`.

## Self-check

Both scans find three matches in the sample and zero in an empty batch. Identify which extraction owns its result and which borrows.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/80-81
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/80-81/main.cpp -o build/cherno/lessons/80-81/app && build/cherno/lessons/80-81/app
```

## Lesson videos

- [80 How to make your STRINGS FASTER in C++!](https://www.youtube.com/watch?v=ZO68JEgoPeg)
- [81 VISUAL BENCHMARKING in C++ (how to measure performance visually)](https://www.youtube.com/watch?v=xlAH4dbMVnU)
