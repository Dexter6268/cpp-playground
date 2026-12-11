# 79 · Start both tasks before waiting for their results

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Sum two integer batches serially and then with two `std::async` tasks launched using `std::launch::async`. Store both futures before calling `get()`. Move the first get before the second launch and draw both timelines.

## What the public starter does

It prints `3 3`.

## Self-check

The batches sum to 6 and 13; an empty batch sums to 0. Explain which wait prevents the second task from starting earlier.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/79
g++ -std=c++17 -Wall -Wextra -pedantic -pthread cherno/lessons/79/main.cpp -o build/cherno/lessons/79/app && build/cherno/lessons/79/app
```

## Lesson videos

- [79 How to make C++ run FASTER (with std::async)](https://www.youtube.com/watch?v=5HWCsmE9DrE)
