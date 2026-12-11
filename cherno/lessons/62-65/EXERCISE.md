# 62–65 · Process two rows concurrently, then sort their results

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Sum the two rows serially, then launch one thread per row and give each a separate result slot. Read the results after both joins. Measure from before launch to after the joins, then sort by descending sum while preserving the row IDs.

## What the public starter does

It prints `First value in row one: 3`.

## Self-check

The sums are 6 and 13 in both versions. Sorted output is `1 13` followed by `0 6`. Identify which operations fall inside the timing window.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/62-65
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic -pthread cherno/lessons/62-65/main.cpp -o build/cherno/lessons/62-65/app && build/cherno/lessons/62-65/app
```

## Lesson videos

- [62 Threads in C++](https://www.youtube.com/watch?v=wXBcwHwIt_I)
- [63 Timing in C++](https://www.youtube.com/watch?v=oEx5vGNFrLk)
- [64 Multidimensional Arrays in C++ (2D arrays)](https://www.youtube.com/watch?v=gNgUMA_Ur0U)
- [65 Sorting in C++](https://www.youtube.com/watch?v=x0uUKWJzSO4)
