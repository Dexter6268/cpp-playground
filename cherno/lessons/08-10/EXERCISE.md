# 08–10 · Compute a pixel count with variables, a function, and a header

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Store width and height as integers, then compute their product. Move the calculation into `pixels`: declare it in `pixels.h`, define it in `pixels.cpp`, and call it from `main.cpp`. Rename a parameter in the definition and see whether the header must change.

## What the public starter does

It prints the two input dimensions, `7 4`.

## Self-check

Width 7 and height 4 give 28; width 0 and height 4 give 0. Explain what the caller needs to know about the function.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/08-10
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/08-10/main.cpp -o build/cherno/lessons/08-10/main.o &&
g++ -std=c++17 -Wall -Wextra -pedantic -c cherno/lessons/08-10/pixels.cpp -o build/cherno/lessons/08-10/pixels.o &&
g++ build/cherno/lessons/08-10/main.o build/cherno/lessons/08-10/pixels.o -o build/cherno/lessons/08-10/pixels && ./build/cherno/lessons/08-10/pixels
```

## Lesson videos

- [08 Variables in C++](https://www.youtube.com/watch?v=zB9RI8_wExo)
- [09 Functions in C++](https://www.youtube.com/watch?v=V9zuox47zr0)
- [10 C++ Header Files](https://www.youtube.com/watch?v=9RJTQmK0YPI)
