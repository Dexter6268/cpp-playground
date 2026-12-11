# 26–29 · Add a shipping option to the existing pricing interface

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Add a derived shipping class with private rates. Group shipping costs 6 for the first two kilograms and 3 for each extra kilogram. Use the existing base-reference pricing function. Separately try instantiating the abstract base, accessing a private rate, and changing the override signature.

## What the public starter does

It builds and exits without output.

## Self-check

Group shipping costs 6, 6, and 9 for weights 1, 2, and 3. At 3 kg, normal, express, pickup, and group cost 11, 22, 0, and 9.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/26-29
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/26-29/main.cpp -o build/cherno/lessons/26-29/main && ./build/cherno/lessons/26-29/main
```

## Lesson videos

- [26 Inheritance in C++](https://www.youtube.com/watch?v=X8nYM8wdNRE)
- [27 Virtual Functions in C++](https://www.youtube.com/watch?v=oIV2KchSyGQ)
- [28 Interfaces in C++ (Pure Virtual Functions)](https://www.youtube.com/watch?v=UWAdd13EfM8)
- [29 Visibility in C++](https://www.youtube.com/watch?v=6OVQ8nh3KP0)
