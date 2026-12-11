# 104 · Run a small game in the browser

[中文题面](EXERCISE.zh-CN.md) · [Starter code](main.cpp)

## Exercise

Build the Web starter and find the function called every frame. Implement the space counter. Compare held-key detection with just-pressed detection, and add a status message.

## What the public starter does

Once the Web dependencies are installed, the starter displays 0 and ignores space presses.

## Self-check

Initial count is 0. Two separate presses give 2. Holding the third press gives 3; refreshing returns to 0.

## Build and run

Run these commands from the repository root in Bash.

Activate the Emscripten SDK, check `emcc --version` and `em++ --version`, then build the pinned Web version of raylib once.

```bash
mkdir -p build/cherno/lessons/104
git clone --depth 1 --branch 5.5 https://github.com/raysan5/raylib.git build/cherno/lessons/104/raylib &&
make -C build/cherno/lessons/104/raylib/src PLATFORM=PLATFORM_WEB
```

Rebuild after editing. Open `http://127.0.0.1:8000/`, click the canvas for keyboard focus, and stop the server with Ctrl+C.

```bash
raylib_src=build/cherno/lessons/104/raylib/src
em++ -std=c++17 -Wall -Wextra -pedantic -Os -DPLATFORM_WEB -I"$raylib_src" \
    cherno/lessons/104/main.cpp "$raylib_src/libraylib.a" -sUSE_GLFW=3 \
    --shell-file "$raylib_src/minshell.html" -o build/cherno/lessons/104/index.html && \
    python3 -m http.server 8000 --bind 127.0.0.1 --directory build/cherno/lessons/104
```

## Lesson videos

- [104 Make C++ Apps & Games FOR THE WEB](https://www.youtube.com/watch?v=JPlTuRj1OJo)
