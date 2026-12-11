# 06 Library lending

[中文题面](06_review_library.zh-CN.md) · [Starter code](06_review_library.cpp)

## Exercise

Model each book's name and independent loan state. A library owns multiple books and offers borrow and return by unique title. Use public methods to enforce each book's rules.

## What the public starter does

It builds and exits without output.

## Self-check

Borrow C++ Primer once, reject a second loan, and verify Python Crash Course stays available. Reject the missing title Ender's Game. Return C++ Primer once, reject the duplicate return, then borrow it again.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/06_review_library.cpp -o build/review_library && ./build/review_library
```
