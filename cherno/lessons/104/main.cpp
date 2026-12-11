// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include <emscripten.h>
#include "raylib.h"

void draw_frame() {
    static int count = 0;
    // TODO Update count on the frame when Space is first pressed.
    // 中文：检测空格键刚被按下的那一帧，更新 count。
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText(TextFormat("Space presses: %d", count), 30, 40, 30, DARKGRAY);
    EndDrawing();
}

int main() {
    InitWindow(640, 360, "Space counter");
    emscripten_set_main_loop(draw_frame, 0, 1);
}
