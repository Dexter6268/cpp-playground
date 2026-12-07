# 09 · How many reallocations does reserving capacity avoid?

[Starter code and 中文题面](main.cpp)

## Exercise

Append 0 through 99,999 to fresh vectors with and without `reserve(100000)`. First count changes in capacity during appends. Then remove that instrumentation and time each run from creation through completion, including reserve. Alternate the two `-O2` modes seven times each.

## What the starter does

It prints `每轮样本数 100000`.

## Self-check

Both vectors have 100,000 elements and a post-timing 64-bit checksum of 4999950000. Reserved appends have zero capacity changes. Report both median timings, their units, and the diagnostic growth counts.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/09
g++ -std=c++17 -Wall -Wextra -pedantic -O2 cherno/review/09_reserve_benchmark/main.cpp -o build/cherno/review/09/app &&
./build/cherno/review/09/app
```

## Lesson videos

- [Timing in C++](https://www.youtube.com/watch?v=oEx5vGNFrLk)
- [Benchmarking in C++](https://www.youtube.com/watch?v=YG4jexlSAjc)
