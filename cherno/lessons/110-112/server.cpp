// Exercise: EXERCISE.md
// 中文题面：EXERCISE.zh-CN.md

#include "../../../tutorial_language.h"

#include "httplib.h"
#include <iostream>

int main() {
    httplib::Server server;
    // TODO Register GET /status with the body ready, then check the status code for a missing path.
    // 中文：注册 GET /status 并发送正文 ready，然后核对缺失路径的状态码。
    std::cout << tutorial::message("正在监听 127.0.0.1:8080", "Listening on 127.0.0.1:8080") << std::endl;
    if (!server.listen("127.0.0.1", 8080)) {
        std::cerr << tutorial::message("监听失败\n", "Failed to start listening\n");
        return 1;
    }
}
