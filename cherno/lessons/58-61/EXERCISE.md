# 58–61 · Use two filter rules with the same name

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Define `audio::keep` for even values and `video::keep` for values above 12. Write a counting loop taking a function pointer. Try a lambda capturing a threshold of 18, then make the callback parameter a template parameter to support all three. Import both `keep` names in a local block to see the ambiguity, then restore qualification.

## What the public starter does

It prints `Sample count: 4`.

## Self-check

For 8, 12, 15, 20 the counts are 3, 2, and 1. Explain why the capturing lambda could not be passed to the function-pointer version.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/58-61
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/lessons/58-61/main.cpp -o build/cherno/lessons/58-61/app && build/cherno/lessons/58-61/app
```

## Lesson videos

- [58 Function Pointers in C++](https://www.youtube.com/watch?v=p4sDgQ-jao4)
- [59 Lambdas in C++](https://www.youtube.com/watch?v=mWgmBBz0y8c)
- [60 Why I don't "using namespace std"](https://www.youtube.com/watch?v=4NYC-VU-svE)
- [61 Namespaces in C++](https://www.youtube.com/watch?v=ts1Eek5w7ZA)
