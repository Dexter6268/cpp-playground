# 72 · Verify that the compiler used a precompiled header

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Write a program that inserts three integers using `common.hpp`. Build normally and with a precompiled header. Compare GCC's `-H` traces, then add a fourth integer and rebuild only the caller.

## What the public starter does

Both builds initially print `0` because the vector is empty. The commands also print GCC’s header trace.

## Self-check

Both builds initially print 3, then 4. A trace entry marked `!` for `common.hpp.gch` confirms the precompiled header was used.

## Build and run

Run these commands from the repository root in Bash.

```bash
src_dir=cherno/lessons/72
out_dir=build/cherno/lessons/72
mkdir -p "$out_dir"
g++ -std=c++17 -Wall -Wextra -pedantic -I"$src_dir" "$src_dir/main.cpp" -o "$out_dir/plain" && "$out_dir/plain" &&
cp "$src_dir/common.hpp" "$out_dir/common.hpp" &&
g++ -std=c++17 -Wall -Wextra -pedantic -x c++-header "$out_dir/common.hpp" -o "$out_dir/common.hpp.gch" &&
g++ -std=c++17 -Wall -Wextra -pedantic -H -I"$out_dir" "$src_dir/main.cpp" -o "$out_dir/with_pch" 2>"$out_dir/headers.log" && "$out_dir/with_pch" &&
cat "$out_dir/headers.log"
```

## Lesson videos

- [72 Precompiled Headers in C++](https://www.youtube.com/watch?v=eSI4wctZUto)
