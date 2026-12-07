/*
跟课练习 99 · 做一个能点的桌面计数器

公开骨架起始状态

配置桌面依赖后，骨架窗口显示 0，尚无按钮。

动手做

1. 先用下面的命令打开现有窗口。阅读每帧调用 ImGui 的那段循环，找出显示数字的位置。
2. 自己添加加一和清零按钮，让点击改变状态。试着把计数变量移到循环内并观察效果，然后修正状态的存放位置。
3. 改用长按加一按钮验证。想一想，按钮返回的点击事件和每帧绘制面板有什么区别？

自测

初始显示 0。点三次加一得到 3，等待、缩放窗口后仍为 3。点清零回到 0。记录你对变量作用域的两次运行结果。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

Linux 桌面需要 GLFW 3 和 OpenGL 开发文件、pkg-config，以及可用的图形会话。在 Ubuntu 可安装 `libglfw3-dev libgl1-mesa-dev pkg-config`。首次运行下列准备命令取得配套源码。Dear ImGui 官方示例 — https://github.com/ocornut/imgui/tree/v1.93.1/examples/example_glfw_opengl3

    mkdir -p build/cherno/lessons/99
    git clone --depth 1 --branch v1.93.1 https://github.com/ocornut/imgui.git build/cherno/lessons/99/imgui

每次编辑后编译并打开窗口。

    imgui_dir=build/cherno/lessons/99/imgui
    g++ -std=c++17 -Wall -Wextra -pedantic -I"$imgui_dir" -I"$imgui_dir/backends" \
        cherno/lessons/99/main.cpp "$imgui_dir"/imgui{,_draw,_tables,_widgets}.cpp \
        "$imgui_dir/backends/imgui_impl_glfw.cpp" "$imgui_dir/backends/imgui_impl_opengl3.cpp" \
        $(pkg-config --cflags --libs glfw3) -lGL -ldl -o build/cherno/lessons/99/app && build/cherno/lessons/99/app

配套视频

- 99 BEST WAY to make Desktop Applications in C++ — https://www.youtube.com/watch?v=vWXrFetSH8w
*/

#include <GLFW/glfw3.h>
#include "imgui.h"
#include "imgui_impl_glfw.h"
#include "imgui_impl_opengl3.h"

int main() {
    if (!glfwInit()) {
        return 1;
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);
    GLFWwindow* window = glfwCreateWindow(640, 400, "Counter", nullptr, nullptr);
    if (window == nullptr) {
        glfwTerminate();
        return 1;
    }

    glfwMakeContextCurrent(window);
    glfwSwapInterval(1);
    ImGui::CreateContext();
    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 130");
    int count = 0;
    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();
        ImGui::Begin("Counter");
        ImGui::Text("Count: %d", count);
        // TODO 添加加一、清零两个按钮。
        ImGui::End();
        ImGui::Render();

        int width, height;
        glfwGetFramebufferSize(window, &width, &height);
        glViewport(0, 0, width, height);
        glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        glfwSwapBuffers(window);
    }
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
    glfwDestroyWindow(window);
    glfwTerminate();
}
