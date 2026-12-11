# 08 Shopping cart checkout

[中文题面](08_review_checkout.zh-CN.md) · [Starter code](08_review_checkout.cpp)

## Exercise

Model named items with nonnegative unit prices in cents and quantities initially 1. A successful adjustment keeps at least one item. A cart sums subtotals and applies a rule through a shared abstract base. Support no discount, 500 cents off with a zero floor, and 10% off with fractional cents discarded.

## What the public starter does

It builds and exits without output.

## Self-check

Two 300-cent pencils plus a 701-cent notebook give 1301 cents. The three rules yield 1301, 801, and 1170. Reject removing the notebook's final unit. One pencil gives zero with the fixed discount, and an empty cart gives zero under every rule.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic oop/08_review_checkout.cpp -o build/review_checkout && ./build/review_checkout
```
