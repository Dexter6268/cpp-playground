# 01 Classes, objects, and constructors

[中文题面](01_class_and_object.zh-CN.md) · [Starter code](01_class_and_object.cpp)

## Exercise

Run the C++ example and compare it with the commented Python example. Add an `add_score(int points)` method to `Student` and use it to give Bob three points.

## What the public starter does

It prints `Alice: 85`, then `Bob: 90`.

## Self-check

The initial scores shown are Alice 85 and Bob 90. Your change leaves Alice at 85 and raises Bob to 93.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/01_class_and_object.cpp -o build/oop && ./build/oop
```
