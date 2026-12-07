# 42–45 · Transfer, copy, and share game saves

[Starter code and 中文题面](main.cpp)

## Exercise

Complete or run the unique-ownership checks for moving the 42-level save from `quick` to `manual`. Log one copy construction to make an independent backup, then edit its level. Compare `p->level` and `(*p).level`. Finish the two-window cache using owning `shared_ptr` values and a non-owning `weak_ptr` cache.

## What the starter does

The executable builds, then intentionally stops at the preview check with exit status 1 until the preview is implemented.

## Self-check

Transfer preserves the saved object's address. The backup changes to 7 while the original stays at 42. Two open windows share one address; reopening after both close increases the load count to two.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/lessons/42-45
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/42-45/main.cpp -o build/cherno/lessons/42-45/app && build/cherno/lessons/42-45/app
```

## Lesson videos

- [42 Object Lifetime in C++ (Stack/Scope Lifetimes)](https://www.youtube.com/watch?v=iNuTwvD6ciI)
- [43 SMART POINTERS in C++ (std::unique_ptr, std::shared_ptr, std::weak_ptr)](https://www.youtube.com/watch?v=UOB7-B2MfwA)
- [44 Copying and Copy Constructors in C++](https://www.youtube.com/watch?v=BvR1Pgzzr38)
- [45 The Arrow Operator in C++](https://www.youtube.com/watch?v=4p3grlSpWYA)
