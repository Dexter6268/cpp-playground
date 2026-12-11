# 07 · Save frame times and keep a copy for editing

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Reserve three slots in an empty vector. Append 16, 33, 17 while logging size and capacity, then copy the vector and change the middle element in the copy to 15.

## What the public starter does

It prints `Initial size: 0`.

## Self-check

Sizes are 0, 1, 2, 3; capacity stays at its initial reserved value. Print `16 33 17` and `16 15 17`. Replace reserve with resize and predict the resulting six elements before running.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/07
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic cherno/review/07_frame_vector/main.cpp -o build/cherno/review/07/app &&
./build/cherno/review/07/app
```

## Lesson videos

- [Copying and Copy Constructors](https://www.youtube.com/watch?v=BvR1Pgzzr38)
- [Dynamic Arrays in C++](https://www.youtube.com/watch?v=PocJ5jXv8No)
- [Optimizing the Usage of std::vector](https://www.youtube.com/watch?v=HcESuwmlHEY)
