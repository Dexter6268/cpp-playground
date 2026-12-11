# 66–67 · Inspect object bytes and track the active member of a union

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Convert `1.25f` to an integer, then use `memcpy` to examine its bytes and restore the float. Make a union with integer and float members, compare their addresses, then add a tag. Write setters and read only the active member indicated by the tag.

## What the public starter does

It prints `Bytes required: 4`.

## Self-check

Conversion gives 1; the byte round trip gives 1.25. The byte count is `sizeof(float)`. After storing 7 then 1.25, print `int 7` and `float 1.25`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/66-67
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/66-67/main.cpp -o build/cherno/lessons/66-67/app && build/cherno/lessons/66-67/app
```

## Lesson videos

- [66 Type Punning in C++](https://www.youtube.com/watch?v=8egZ_5GA9Bc)
- [67 Unions in C++](https://www.youtube.com/watch?v=6uqU9Y578n4)
