# 85 · Predict which overload a call selects

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write `inspect` overloads taking `const std::string&` and `std::string&&`. Call them with a named string, a temporary, an explicit cast to an rvalue reference, and a named rvalue reference initialized by that cast. Only print overload labels in the functions.

## What the public starter does

It prints `Ada`.

## Self-check

The results are `borrow rvalue rvalue borrow`; the named string still holds `Ada`. Explain why the named reference expression selects the first overload.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/85
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/85/main.cpp -o build/cherno/lessons/85/app && build/cherno/lessons/85/app
```

## Lesson videos

- [85 lvalues and rvalues in C++](https://www.youtube.com/watch?v=fbYknr-HPYE)
