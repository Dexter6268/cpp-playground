# 05 · Add a fourth shipping option

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Find where `print_price` calls through a base reference. Add group shipping for positive whole kilograms, costing 6 for the first 2 kg and 3 per extra kg. Temporarily remove `const` from your override while keeping `override`, then restore it.

## What the public starter does

It builds and exits without output.

## Self-check

For 1, 2, 3 kg, group rates are 6, 6, 9. For 3 kg, all four methods return 11, 22, 0, 9 in the original order followed by group shipping.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/05
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/05_shipping/main.cpp -o build/cherno/review/05/app &&
./build/cherno/review/05/app
```

## Lesson videos

- [Virtual Functions in C++](https://www.youtube.com/watch?v=oIV2KchSyGQ)
- [Interfaces in C++ (Pure Virtual Functions)](https://www.youtube.com/watch?v=UWAdd13EfM8)
