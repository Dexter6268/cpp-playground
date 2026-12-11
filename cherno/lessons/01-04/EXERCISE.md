# 01–04 · Run your first program on your system

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Set up the compiler for your platform and build the starter program. Locate the source and executable. Change the output to `ready`, rebuild, then edit it to `ready 2` and run the existing executable before rebuilding again.

## What the public starter does

It prints `hello`.

## Self-check

The old executable still prints `ready`. After rebuilding it prints a single line, `ready 2`. Explain what saving the source changes and what rebuilding changes.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/01-04
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/01-04/main.cpp -o build/cherno/lessons/01-04/main && ./build/cherno/lessons/01-04/main
```

## Lesson videos

- [01 Welcome to C++](https://www.youtube.com/watch?v=18c3MTX0PK0)
- [02 How to Setup C++ on Windows](https://www.youtube.com/watch?v=1OsGXuNA5cc)
- [03 How to Setup C++ on Mac](https://www.youtube.com/watch?v=1E_kBSka_ec)
- [04 How to Setup C++ on Linux](https://www.youtube.com/watch?v=LKLuvoY6U0I)
