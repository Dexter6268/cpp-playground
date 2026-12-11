# 49–51 · Use one header for two kinds of libraries

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Implement `total` and call it through the shared header. Build both static and shared libraries and link each to the same caller. Inspect dependencies with `ldd`. Add one to the implementation's result and rebuild only the two libraries before running the old executables.

## What the public starter does

The caller compiles without calling `total`. Both executables are silent. After linking a real call, compare the two dependency lists.

## Self-check

Initially both print 7. After replacing the libraries, the static executable still prints 7 and the shared executable prints 8. Relinking the static version makes it print 8 too. Restore the original addition.

## Build and run

Run these commands from the repository root in Bash.

```bash
src_dir=cherno/lessons/49-51
out_dir=build/cherno/lessons/49-51
mkdir -p "$out_dir"
g++ -std=c++17 -Wall -Wextra -pedantic -fPIC -c "$src_dir/score.cpp" -o "$out_dir/score.o" &&
ar rcs "$out_dir/libscore.a" "$out_dir/score.o" &&
g++ -std=c++17 -Wall -Wextra -pedantic "$src_dir/main.cpp" "$out_dir/libscore.a" -o "$out_dir/static_demo" && "$out_dir/static_demo" &&
g++ -shared "$out_dir/score.o" -o "$out_dir/libscore.so" &&
g++ -std=c++17 -Wall -Wextra -pedantic "$src_dir/main.cpp" -L"$out_dir" -lscore -Wl,-rpath,'$ORIGIN' -o "$out_dir/shared_demo" && "$out_dir/shared_demo" &&
ldd "$out_dir/static_demo" &&
ldd "$out_dir/shared_demo"
```

## Lesson videos

- [49 Using Libraries in C++ (Static Linking)](https://www.youtube.com/watch?v=or1dAmUO8k0)
- [50 Using Dynamic Libraries in C++](https://www.youtube.com/watch?v=pLy69V2F_8M)
- [51 Making and Working with Libraries in C++ (Multiple Projects in Visual Studio)](https://www.youtube.com/watch?v=Wt4dxDNmDA8)
