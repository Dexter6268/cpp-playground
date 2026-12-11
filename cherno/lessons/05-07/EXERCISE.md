# 05–07 · Distinguish compile errors from link errors

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Inspect the preprocessed file and find `main`. Compile the two translation units separately, then link. Misspell the function call and compile only `main.cpp`; restore it, then link only `main.o` before trying both object files.

## What the public starter does

It prints `42`.

## Self-check

The correct program prints `42`. The misspelling fails at compilation, and the missing object file fails at linking. Explain why the function call still compiled in the latter case.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/05-07
g++ -std=c++17 -E cherno/lessons/05-07/main.cpp -o build/cherno/lessons/05-07/main.ii
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/05-07/main.cpp -o build/cherno/lessons/05-07/main.o &&
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/05-07/answer.cpp -o build/cherno/lessons/05-07/answer.o &&
g++ build/cherno/lessons/05-07/main.o build/cherno/lessons/05-07/answer.o -o build/cherno/lessons/05-07/app && build/cherno/lessons/05-07/app
```

## Lesson videos

- [05 How C++ Works](https://www.youtube.com/watch?v=SfGuIVzE_Os)
- [06 How the C++ Compiler Works](https://www.youtube.com/watch?v=3tIqpEmWMLI)
- [07 How the C++ Linker Works](https://www.youtube.com/watch?v=H4s55GgAg0I)
