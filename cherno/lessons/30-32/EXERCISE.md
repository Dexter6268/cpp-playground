# 30–32 · Make two independent copies of the same text

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Inspect the characters and terminator of the array initialized from `"HUD"`. Change its first letter to M and the string copy's last letter to B. Also bind the literal to a `const char*` and see what happens if you try to assign through it.

## What the public starter does

It prints `HUD HUD`.

## Self-check

The array prints `MUD`, the copy prints `HUB`, and the literal stays `HUD`. The array has four character slots, the string length is three, and the terminator is at index 3.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/30-32
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/30-32/main.cpp -o build/cherno/lessons/30-32/main && ./build/cherno/lessons/30-32/main
```

## Lesson videos

- [30 Arrays in C++](https://www.youtube.com/watch?v=ENDaJi08jCU)
- [31 How Strings Work in C++ (and how to use them)](https://www.youtube.com/watch?v=ijIxcB9qjaU)
- [32 String Literals in C++](https://www.youtube.com/watch?v=FeHZHF0f2dw)
