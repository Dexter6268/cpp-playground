# 73 · Does a task expose download progress?

[Starter code and 中文题面](main.cpp)

## Exercise

Derive `Download` and `Encode` from `Job`. Write `try_report(const Job*)` using `dynamic_cast<const Download*>`. Test a download, an encode job, a null pointer, and a download passed through an explicitly typed base pointer.

## What the starter does

It prints `待实现类型查询`.

## Self-check

The results are `4 unavailable unavailable 4`. Explain why a valid `Job` can fail the downcast.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/73
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/73/main.cpp -o build/cherno/lessons/73/app && build/cherno/lessons/73/app
```

## Lesson videos

- [73 Dynamic Casting in C++](https://www.youtube.com/watch?v=CiHfz6pTolQ)
