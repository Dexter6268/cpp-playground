# C++ Playground

[中文](README.zh-CN.md)

If you're new to C++, start by building and running a small program yourself. Then take one idea at a time: write the missing code, predict what it will do, and compare your prediction with the result.

The Cherno is the YouTube name of Yan Chernikov, a programmer who teaches C++ and makes the Hazel game engine. His C++ videos cover topics from setting up a compiler to understanding how objects and containers work. The follow-along exercises here give you something to write and test after watching. [The Cherno on YouTube](https://www.youtube.com/@TheCherno) · [C++ playlist](https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb)

A collection of C++ exercises with starter code, instructions, expected results, and build commands. Use the series links below for English exercise pages. Each exercise links to a Chinese counterpart and shares the same C++ starter, with comments and TODOs in both languages. Where a command-line program has localized messages, the English build command selects them with `-DCPP_PLAYGROUND_ENGLISH`. Builds without the flag use Chinese for those messages.

## Exercise series

| Series | What you'll practice |
| --- | --- |
| [The Cherno lesson exercises](cherno/lessons/README.md) | Episodes 01–115, from compiling your first program to containers, tooling, and object lifetime |
| [The Cherno review exercises](cherno/review/README.md) | 12 exercises, from building a multi-file program to generating a frame-time report |
| [Object-oriented programming](oop/README.md) | Five introductory examples and three projects, with some examples in both C++ and Python |

## Your first exercise

Start with [lessons 01–04](cherno/lessons/01-04/EXERCISE.md). Watch the setup video for your operating system and install a C++17 compiler.

On Linux, use Bash with `g++`. On macOS, use Terminal with `clang++` in place of `g++`. On Windows, use the matching Visual Studio video to build and run the same source in a C++ Console App, or use the Linux commands in WSL with GCC installed. The commands below assume Bash, Git, and GCC. If you downloaded a ZIP, open its extracted folder and skip the first two lines.

```bash
git clone https://github.com/Dexter6268/cpp-playground.git
cd cpp-playground
mkdir -p build/cherno/lessons/01-04
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/01-04/main.cpp -o build/cherno/lessons/01-04/app
./build/cherno/lessons/01-04/app
```

The starter prints `hello`. Change it to `ready`, rebuild, and finish the experiment in the exercise page. For later exercises, use their own build commands. Multi-file, desktop, Web, and HTTP exercises list any additional steps and dependencies.

## Repository checks

On a fresh checkout of the public starters with Git, Python 3, and GCC on Linux, run `python3 scripts/check_repository.py` from the repository root. GitHub Actions runs the same checks on the public starters.

The checks compare the starter output. Run them on the public `main` branch so that your own exercise changes do not affect the results.

## License and credits

Original code is [MIT-licensed](LICENSE) and original written material is [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/). See [Credits and reuse](CREDITS.md) for attribution and third-party sources.
