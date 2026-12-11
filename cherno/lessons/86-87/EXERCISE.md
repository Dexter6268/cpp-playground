# 86–87 · Catch resource leaks and output regressions in an automated build

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write a local script that builds, runs, and checks stdout, returning failure on any mismatch. In the exercise, add an `fopen` success path that returns without closing the file. Use GCC's `-fanalyzer -Werror`, then add `fclose`. Change the expected output temporarily and run the same script in CI.

## What the public starter does

It prints `ready`.

## Self-check

The correct output is a single `ready`. The missing close and the wrong expected text should fail different checks. Both checks pass after restoring the correct version.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/86-87
g++ -std=c++17 -Wall -Wextra -pedantic -fanalyzer -Werror cherno/lessons/86-87/main.cpp -o build/cherno/lessons/86-87/app && build/cherno/lessons/86-87/app
```

## Lesson videos

- [86 Continuous Integration in C++](https://www.youtube.com/watch?v=FHPtchw-eHA)
- [87 Static Analysis in C++](https://www.youtube.com/watch?v=vYW6TOwFK2M)
