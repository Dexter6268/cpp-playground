# 108–109 · Generate useful logs when parsing fails

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Parse decimal volume percentages using `variant<int, Error>` in C++17. Check the entire string for syntax and handle overflow while checking the 0–100 range. Format one log line per input. If supported, compare C++23 `expected` and `println` using the same inputs.

## What the public starter does

It prints `Inputs to parse: 7`.

## Self-check

`0`, `100`, `101`, `7x`, and empty input yield `volume=0`, `volume=100`, `error=range`, `error=syntax`, and `error=syntax`. A very long integer is a range error; adding a final letter makes it a syntax error.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/108-109
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/108-109/main.cpp -o build/cherno/lessons/108-109/app && build/cherno/lessons/108-109/app
```

Complete the C++23 implementation before using this command. Choose a standard library providing both `<expected>` and `<print>`. For a C++20 formatting-only version, select `-std=c++20` and a library that provides `<format>`.

```bash
g++ -std=c++23 -Wall -Wextra -pedantic cherno/lessons/108-109/main.cpp -o build/cherno/lessons/108-109/app23 && build/cherno/lessons/108-109/app23
```

## Lesson videos

- [108 C++ FINALLY Made Logging GOOD!](https://www.youtube.com/watch?v=teOe2IKGlC0)
- [109 C++ FINALLY Improved Error Handling with std::expected!](https://www.youtube.com/watch?v=Vz40rDiWnN8)
