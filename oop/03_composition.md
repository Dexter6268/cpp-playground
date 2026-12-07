# 03 Composition

[Starter code and 中文题面](03_composition.cpp)

## Exercise

Add `stop()` to `Engine` and `Car`. Have the car delegate stopping to its own engine. The commented Python starter shows the same ownership relationship.

## What the starter does

It prints `true false`.

## Self-check

Starting the first car gives `true false` for the two cars. Stopping it gives `false false`.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/03_composition.cpp -o build/oop-03 && ./build/oop-03
```
