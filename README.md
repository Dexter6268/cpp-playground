# C++ Playground

[中文](README.zh-CN.md)

If you're new to C++, start by building and running a small program yourself. Then take one idea at a time: write the missing code, predict what it will do, and compare your prediction with the result.

The Cherno is the YouTube name of Yan Chernikov, a programmer who teaches C++ and makes the Hazel game engine. His C++ videos cover topics from setting up a compiler to understanding how objects and containers work. The follow-along exercises here give you something to write and test after watching. [The Cherno on YouTube](https://www.youtube.com/@TheCherno) · [C++ playlist](https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb)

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
