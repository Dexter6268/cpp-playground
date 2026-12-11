# 39–41 · Define addition for durations in milliseconds

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Create a `Duration` from milliseconds and implement addition that returns a new value. Write `add_ms` to mutate the receiver and return `*this` by reference. Compare separate and chained calls. Try passing an integer to a Duration parameter with and without an `explicit` constructor.

## What the public starter does

It builds and exits without output.

## Self-check

8 + 12 gives 20 and preserves the operands. Adding 3 and 2 to the result gives 25. Explain why the two operations return different kinds of values.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/39-41
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/39-41/main.cpp -o build/cherno/lessons/39-41/app && build/cherno/lessons/39-41/app
```

## Lesson videos

- [39 Implicit Conversion and the Explicit Keyword in C++](https://www.youtube.com/watch?v=Rr1NX1lH3oE)
- [40 OPERATORS and OPERATOR OVERLOADING in C++](https://www.youtube.com/watch?v=mS9755gF66w)
- [41 The "this" keyword in C++](https://www.youtube.com/watch?v=Z_hPJ_EhceI)
