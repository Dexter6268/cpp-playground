# 21 · Give two source files helpers with the same name

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Define a helper called `label()` in each source file, returning 1 and 2 respectively. Call the first helper from `main` and the second from `report()`. Try linking, then give both helpers file-scope `static` while leaving `report` callable across files.

## What the public starter does

It prints `0`.

## Self-check

Both files compile with ordinary helper definitions but linking fails. With file-local helpers, the program prints 1 and 2. Explain which names need external linkage.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/21
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/21/main.cpp -o build/cherno/lessons/21/main.o &&
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/21/report.cpp -o build/cherno/lessons/21/report.o &&
g++ build/cherno/lessons/21/main.o build/cherno/lessons/21/report.o -o build/cherno/lessons/21/app && build/cherno/lessons/21/app
```

## Lesson videos

- [21 Static in C++](https://www.youtube.com/watch?v=f3FVU-iwNuA)
