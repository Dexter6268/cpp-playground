# 99 · Build an interactive desktop counter

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Run the existing window and locate the per-frame ImGui calls. Add increment and reset buttons. Temporarily put the counter inside the drawing loop and compare, then restore persistent state. Test holding the button.

## What the public starter does

Once the desktop dependencies are installed, the starter window displays 0 with no buttons.

## Self-check

Start at 0, click increment three times, and verify 3 survives resizing and waiting. Reset returns to 0. Describe the difference between a click event and drawing a frame.

## Build and run

Run these commands from the repository root in Bash.

On Linux, install GLFW 3 and OpenGL development headers, pkg-config, and have a graphical session available. On Ubuntu the packages include `libglfw3-dev`, `libgl1-mesa-dev`, and `pkg-config`. Download the pinned ImGui source once.

```bash
mkdir -p build/cherno/lessons/99
git clone --depth 1 --branch v1.93.1 https://github.com/ocornut/imgui.git build/cherno/lessons/99/imgui
```

Build and run after editing.

```bash
imgui_dir=build/cherno/lessons/99/imgui
g++ -std=c++17 -Wall -Wextra -pedantic -I"$imgui_dir" -I"$imgui_dir/backends" \
    cherno/lessons/99/main.cpp "$imgui_dir"/imgui{,_draw,_tables,_widgets}.cpp \
    "$imgui_dir/backends/imgui_impl_glfw.cpp" "$imgui_dir/backends/imgui_impl_opengl3.cpp" \
    $(pkg-config --cflags --libs glfw3) -lGL -ldl -o build/cherno/lessons/99/app && build/cherno/lessons/99/app
```

## Lesson videos

- [99 BEST WAY to make Desktop Applications in C++](https://www.youtube.com/watch?v=vWXrFetSH8w)
