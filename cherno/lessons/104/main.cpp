/*
跟课练习 104 · 把小游戏放进浏览器

公开骨架起始状态

配置 Web 依赖后，骨架显示 0，按空格不会改变计数。

动手做

1. 按下面的 Web 构建步骤先运行框架，找到浏览器每帧调用的 draw_frame。自己实现空格键计数。
2. 先试 raylib 中查询按住状态的接口，再换成查询本帧刚按下的接口。用长按做一次对照，保留符合题意的版本。
3. 在同一个画面加一条你自己写的状态提示，刷新页面后再次验证。

自测

初始是 0；按下并松开空格两次是 2；长按第三次只增到 3；刷新回到 0。记录用于生成并打开 HTML 的命令。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

在已激活 Emscripten SDK 的终端执行，先确认 `emcc --version` 和 `em++ --version` 可用。首次准备时用 Web 平台编译 raylib 5.5。Emscripten SDK 安装 — https://emscripten.org/docs/getting_started/downloads.html · raylib Web 构建指南 — https://github.com/raysan5/raylib/wiki/Working-for-Web-%28HTML5%29

    mkdir -p build/cherno/lessons/104
    git clone --depth 1 --branch 5.5 https://github.com/raysan5/raylib.git build/cherno/lessons/104/raylib &&
    make -C build/cherno/lessons/104/raylib/src PLATFORM=PLATFORM_WEB

每次编辑后执行下列命令。在浏览器打开 `http://127.0.0.1:8000/`，点击画布后可测试键盘输入，按 Ctrl+C 结束本地服务。

    raylib_src=build/cherno/lessons/104/raylib/src
    em++ -std=c++17 -Wall -Wextra -pedantic -Os -DPLATFORM_WEB -I"$raylib_src" \
        cherno/lessons/104/main.cpp "$raylib_src/libraylib.a" -sUSE_GLFW=3 \
        --shell-file "$raylib_src/minshell.html" -o build/cherno/lessons/104/index.html && \
        python3 -m http.server 8000 --bind 127.0.0.1 --directory build/cherno/lessons/104

配套视频

- 104 Make C++ Apps & Games FOR THE WEB — https://www.youtube.com/watch?v=JPlTuRj1OJo
*/

#include <emscripten.h>
#include "raylib.h"

void draw_frame() {
    static int count = 0;
    // TODO 检测空格键刚被按下的那一帧，更新 count。
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText(TextFormat("Space presses: %d", count), 30, 40, 30, DARKGRAY);
    EndDrawing();
}

int main() {
    InitWindow(640, 360, "Space counter");
    emscripten_set_main_loop(draw_frame, 0, 1);
}
