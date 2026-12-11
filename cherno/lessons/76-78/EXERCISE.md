# 76–78 · Read configuration values and their types

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Search key-value pairs with a loop and return `optional<Setting>`. For a present entry, use `get_if<int>` on the variant. Separately store an integer in `any`, try pointer-form casts to int and string, then replace the value with a string.

## What the public starter does

It prints `Prepared 2 settings`.

## Self-check

Volume returns 0, theme has the wrong type, and fps is missing. Only the cast to the stored type succeeds. Which container declares all allowed types up front?

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/76-78
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/76-78/main.cpp -o build/cherno/lessons/76-78/app && build/cherno/lessons/76-78/app
```

## Lesson videos

- [76 How to Deal with OPTIONAL Data in C++](https://www.youtube.com/watch?v=UAAiwObNhQ0)
- [77 Multiple TYPES of Data in a SINGLE VARIABLE in C++?](https://www.youtube.com/watch?v=qCc_Vqg3hJk)
- [78 How to store ANY data in C++](https://www.youtube.com/watch?v=7nPrUBNGRAk)
