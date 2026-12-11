// 本组题目、自测和两端运行命令见 EXERCISE.zh-CN.md。
// See EXERCISE.md and EXERCISE.zh-CN.md for the task, checks, and commands for both terminals.

#include "../../../tutorial_language.h"

#include "httplib.h"
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char** argv) {
    httplib::Client client("127.0.0.1", 8080);
    const char* path = argc > 1 ? argv[1] : "/status";
    auto response = client.Get(path);
    if (!response) {
        std::cerr << tutorial::message("连接失败\n", "Connection failed\n");
        return 1;
    }
    std::cout << response->status << '\n';
    // TODO Save the body of a successful response. After the history grows, read the first entry by index.
    // 中文：对成功响应保存一份正文。让历史记录扩容后，再用下标取出第一条。
}
