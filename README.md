# C++ Playground

[中文](README.zh-CN.md)

A collection of C++ exercises with starter code, instructions, expected results, and build commands. Use the series links below for English exercise pages. Each page links to the shared C++ starter code and its Chinese instructions.

## Exercise series

| Series | What you'll practice |
| --- | --- |
| [The Cherno lesson exercises](cherno/lessons/README.md) | Episodes 01–115, from compiling your first program to containers, tooling, and object lifetime |
| [The Cherno review exercises](cherno/review/README.md) | 12 exercises, from building a multi-file program to generating a frame-time report |
| [Object-oriented programming](oop/README.md) | Five introductory examples and three projects, with some examples in both C++ and Python |

## Getting started

Install a compiler that supports C++17. From the repository root, you can build the first OOP example with GCC:

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/01_class_and_object.cpp -o build/oop-01
./build/oop-01
```

Use the commands in each exercise for multi-file builds and for exercises that need desktop, Web, HTTP, or newer standard-library dependencies.
