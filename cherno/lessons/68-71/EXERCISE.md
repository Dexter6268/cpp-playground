# 68–71 · Debug tasks through a base-class interface

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Log construction and destruction of `Job` and `Download` and own the derived instance through `unique_ptr<Job>` with a virtual base destructor. Report three tasks through a borrowed base reference and compare integer division with casting before division. Try a conditional breakpoint for task 2 and a logging breakpoint that continues.

## What the public starter does

It prints `Job 1`, then `Job 2`, then `Job 3`.

## Self-check

Task 2 reports 0.25. The conditional breakpoint stops only on 2 and the logging breakpoint records 1, 2, 3. Destruction runs Download before Job. Explain who owns the object and how long the reference is valid.

## Build and run

Run these commands from the repository root in Bash.

With GDB, run `gdb -ex "break report if id == 2" -ex run build/cherno/lessons/68-71/app`. At the breakpoint, use `print id` to inspect the task and `continue` to resume. For a separate logging run, attach `silent`, `print id`, and `continue` as breakpoint commands.

```bash
mkdir -p build/cherno/lessons/68-71
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic -g -O0 cherno/lessons/68-71/main.cpp -o build/cherno/lessons/68-71/app && build/cherno/lessons/68-71/app
```

## Lesson videos

- [68 Virtual Destructors in C++](https://www.youtube.com/watch?v=jELbKhGkEi0)
- [69 Casting in C++](https://www.youtube.com/watch?v=pWZS1MtxI-A)
- [70 Conditional and Action Breakpoints in C++](https://www.youtube.com/watch?v=9ncNA6Co2Nk)
- [71 Safety in modern C++ and how to teach it](https://www.youtube.com/watch?v=CWglkNBUmD4)
