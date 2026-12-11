# 74–75 · Report a performance measurement with two return values

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Revisit the [vector growth exercise](../46-47/EXERCISE.md). Measure appending 0 through 99,999 to a fresh vector, with and without prior reservation. Compute a 64-bit checksum after timing. Read the returned pair first by member name and then by structured binding. Alternate the modes at least three times and compare median timings under the same optimization flags.

## What the public starter does

The placeholder result prints `0 us 0`. Neither value comes from a measurement yet.

## Self-check

Every checksum is 4999950000. Report timings in microseconds and identify the start and end of each measurement.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/74-75
g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/lessons/74-75/main.cpp -o build/cherno/lessons/74-75/app && build/cherno/lessons/74-75/app
```

## Lesson videos

- [74 BENCHMARKING in C++ (how to measure performance)](https://www.youtube.com/watch?v=YG4jexlSAjc)
- [75 STRUCTURED BINDINGS in C++](https://www.youtube.com/watch?v=eUsTO5BO3WI)
