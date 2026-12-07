# 12 · Generate a frame-time report for a playtest

[Starter code and 中文题面](main.cpp)

## Exercise

Read whitespace-delimited commands from stdin. `add SCENE MS` appends a nonnegative sample and prints `ok`, or prints `invalid` and discards a negative sample. `last SCENE` prints the last value. `report SCENE` prints the valid count, slow count (strictly above 16 ms), and longest slow streak. Missing scenes give `missing` for either query; `quit` and EOF end input without a response.

## What the starter does

The starter can read the sample input but prints nothing. The output comparison is expected to fail until command handling is implemented.

## Self-check

Use the supplied sample and expected output to verify interleaved scenes. Add a sample of your own with three slow frames and a longest streak of one; record input and output in a comment.

## Build and run

Run these commands from the repository root in Bash.

```bash
mkdir -p build/cherno/review/12
g++ -std=c++17 -Wall -Wextra -pedantic cherno/review/12_frame_report/main.cpp -o build/cherno/review/12/app &&
./build/cherno/review/12/app < cherno/review/12_frame_report/sample.in
```

Compare actual output to the supplied expected output. A successful diff prints nothing.

```bash
./build/cherno/review/12/app < cherno/review/12_frame_report/sample.in > build/cherno/review/12/actual.txt &&
diff -u cherno/review/12_frame_report/expected.txt build/cherno/review/12/actual.txt
```

## Lesson videos

- [Loops in C++](https://www.youtube.com/watch?v=_1AwR-un4Hk)
- [Dynamic Arrays in C++](https://www.youtube.com/watch?v=PocJ5jXv8No)
- [Maps in C++](https://www.youtube.com/watch?v=KiB0vRi2wlc)
