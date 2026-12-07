// 本组题目要求、自测和两个终端的运行命令见同目录的 server.cpp 文件头。

#include "httplib.h"
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char** argv) {
    httplib::Client client("127.0.0.1", 8080);
    const char* path = argc > 1 ? argv[1] : "/status";
    auto response = client.Get(path);
    if (!response) {
        std::cerr << "连接失败\n";
        return 1;
    }
    std::cout << response->status << '\n';
    // TODO 对成功响应保存一份正文。让历史记录扩容后，再用下标取出第一条。
}
