# 98 · Turn hash-set requirements into acceptance tests

[Starter code and 中文题面](main.cpp)

## Exercise

Watch the assignment requirements around 3:30 before implementing. Map the final letter to one of 26 slots. Probe forward, wrapping at the end, and add empty, occupied, and deleted states. Search past deleted entries, and check for duplicates before reusing a deleted slot. Limit probing to 26 steps.

## What the starter does

It prints `空槽数量 26`.

## Self-check

Insert `buzz` and `jazz`, reject duplicate growth, delete `buzz`, and still find `jazz`. Reinserting it still leaves one item. Filling all slots makes insertion of a new word fail and return.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/98
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/98/main.cpp -o build/cherno/lessons/98/app && build/cherno/lessons/98/app
```

## Lesson videos

- [98 I did a C++ University Assignment](https://www.youtube.com/watch?v=kQsHF7C-FUY)
