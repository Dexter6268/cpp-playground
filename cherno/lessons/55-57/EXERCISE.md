# 55–57 · Add a diagnostic you can enable for a fixed-size array

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Sum a `std::array` with a loop. Spell out the return type of `size()`, then use `auto`. Add a fourth value and check the loop. Use `#ifdef TRACE` to control a first-element diagnostic on stderr; build once with `-DTRACE` and once without.

## What the public starter does

It builds and exits without output.

## Self-check

Values 7, −2, 7 print `3 12`; adding 3 gives `4 15`. Standard output is identical across build modes for the same data.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/55-57
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/55-57/main.cpp -o build/cherno/lessons/55-57/app && build/cherno/lessons/55-57/app
```

## Lesson videos

- [55 Macros in C++](https://www.youtube.com/watch?v=j3mYki1SrKE)
- [56 The "auto" keyword in C++](https://www.youtube.com/watch?v=2vOPEuiGXVo)
- [57 Static Arrays in C++ (std::array)](https://www.youtube.com/watch?v=Hw42GkHPyvk)
