# 88 · Which function argument is evaluated first?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Predict the possible results of `emit(next(), next())`. Run it, then store the calls in separate statements and pass the saved values. Swap the statements and test again before restoring the intended order.

## What the public starter does

The starter runs the original expression. Its output may be `1 2` or `2 1`.

## Self-check

C++17 permits `1 2` or `2 1` for the original. The corrected sequenced version always prints `1 2`. A single observation does not establish a language guarantee.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/88
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/88/main.cpp -o build/cherno/lessons/88/app && build/cherno/lessons/88/app
```

## Lesson videos

- [88 Argument Evaluation Order in C++](https://www.youtube.com/watch?v=qYxTP7wrCho)
