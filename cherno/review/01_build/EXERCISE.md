# 01 · Why can a build fail after both source files compile?

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Declare `int twice(int value)` in `twice.h`, implement it in `twice.cpp`, and print `twice(-3)` from `main.cpp`. Compile the two source files independently, then link both objects. Try linking just the caller.

## What the public starter does

The two files compile and link, but the starter prints nothing. The deliberate link failure becomes observable after adding the call to `twice`.

## Self-check

The correct build prints `-6`; linking just the caller fails. Explain why the included declaration did not supply the function body.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/01
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/review/01_build/main.cpp -o build/cherno/review/01/main.o &&
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/review/01_build/twice.cpp -o build/cherno/review/01/cherno_twice.o &&
g++ build/cherno/review/01/main.o build/cherno/review/01/cherno_twice.o -o build/cherno/review/01/app &&
./build/cherno/review/01/app
```

After building successfully, try linking only the caller to see the intentional failure.

```bash
g++ build/cherno/review/01/main.o -o build/cherno/review/01/only_main
```

## Lesson videos

- [How the C++ Compiler Works](https://www.youtube.com/watch?v=3tIqpEmWMLI)
- [How the C++ Linker Works](https://www.youtube.com/watch?v=H4s55GgAg0I)
- [C++ Header Files](https://www.youtube.com/watch?v=9RJTQmK0YPI)
