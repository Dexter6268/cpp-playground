# 07 Shipping costs

[中文题面](07_review_shipping.zh-CN.md) · [Starter code](07_review_shipping.cpp)

## Exercise

Accept positive whole kilograms and use integer currency amounts. Normal shipping costs `5 + 2 * weight`; express costs `10 + 4 * weight`. Write a pricing function that takes a const base-class reference. Add free pickup using the same interface.

## What the public starter does

It builds and exits without output.

## Self-check

For 3 kg the three prices are 11, 22, and 0. For 1 kg they are 7, 14, and 0. Run all three rules through the same function.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/07_review_shipping.cpp -o build/review_shipping && ./build/review_shipping
```
