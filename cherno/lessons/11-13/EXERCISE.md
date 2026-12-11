# 11–13 · Check the slow-frame threshold with a breakpoint

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

A slow frame takes strictly more than 16 ms. Build with debug information, set a breakpoint, and step through the incorrect boundary check. Fix it, add an invalid-input branch, and use a separate optimized build to repeat the checks.

## What the public starter does

The commands build two executables. Running either on the original value of 16 prints the deliberately incorrect result `slow`.

## Self-check

15 and 16 print `normal`, 17 prints `slow`, and −2 prints `invalid`. Both builds agree. With GDB, break at `main` and use `run`, `next`, and `print ms`.

## Build and run

Run these commands from the repository root in Bash.

Run the debug build with a debugger and use the release build to check the same inputs.

```bash
mkdir -p build/cherno/lessons/11-13
g++ -std=c++17 -Wall -Wextra -pedantic -g -O0 cherno/lessons/11-13/main.cpp -o build/cherno/lessons/11-13/debug &&
g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/lessons/11-13/main.cpp -o build/cherno/lessons/11-13/release
```

## Lesson videos

- [11 How to DEBUG C++ in VISUAL STUDIO](https://www.youtube.com/watch?v=0ebzPwixrJA)
- [12 CONDITIONS and BRANCHES in C++ (if statements)](https://www.youtube.com/watch?v=qEgCT87KOfc)
- [13 BEST Visual Studio Setup for C++ Projects!](https://www.youtube.com/watch?v=qeH9Xv_90KM)
