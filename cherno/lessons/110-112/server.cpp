/*
跟课练习 110–112 · 让本机的 C++ 客户端和服务器交谈

公开骨架起始状态

骨架服务尚无路由，服务运行时两条样例路径起初都返回 404。

动手做

1. 在 server.cpp 里注册本机 GET /status，返回 200 和 ready。用 client.cpp 骨架分别试成功路径、缺失路径和停止服务后的请求。
2. 改写客户端，把成功的正文按值取出来，追加到历史 vector。让响应对象先离开作用域，再打印历史里面的正文。
3. 保存第一项的下标，用 reserve(capacity() + 1) 触发重新分配，然后按下标再次读取。画出原有元素引用在哪一步失效。

自测

/status 打印 200 ready，/missing 打印 404，停服后报告连接失败。响应对象销毁和容器扩容后，通过历史条目的下标仍能读到 ready。

同目录文件：client.cpp

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

首次准备时获取固定版本的 cpp-httplib 单头文件。使用本地 HTTP，无需 TLS 库。cpp-httplib 源码 — https://github.com/yhirose/cpp-httplib/tree/v0.69.0

    mkdir -p build/cherno/lessons/110-112/include
    curl -fLsS https://raw.githubusercontent.com/yhirose/cpp-httplib/v0.69.0/httplib.h -o build/cherno/lessons/110-112/include/httplib.h

在第一个终端构建两个程序并启动服务。

    g++ -std=c++17 -Wall -Wextra -pedantic -pthread -Ibuild/cherno/lessons/110-112/include cherno/lessons/110-112/client.cpp -o build/cherno/lessons/110-112/client && \
        g++ -std=c++17 -Wall -Wextra -pedantic -pthread -Ibuild/cherno/lessons/110-112/include cherno/lessons/110-112/server.cpp -o build/cherno/lessons/110-112/server && \
        build/cherno/lessons/110-112/server

在第二个终端从仓库根目录请求两个地址。起始服务还未注册路由，完成题目的路由后再核对 200 和 404。按 Ctrl+C 停止第一个终端的服务，再次运行客户端可检查连接失败。

    build/cherno/lessons/110-112/client /status
    build/cherno/lessons/110-112/client /missing

配套视频

- 110 HTTP in C++ — https://www.youtube.com/watch?v=RzdM54i7buY
- 111 Be Careful with References! // Bugs of C++ — https://www.youtube.com/watch?v=y5MQPlIASHg
- 112 HTTP SERVER in C++ — https://www.youtube.com/watch?v=CKgNHc9YNe0
*/

#include "httplib.h"
#include <iostream>

int main() {
    httplib::Server server;
    // TODO 注册 GET /status 并发送正文 ready，然后核对缺失路径的状态码。
    std::cout << "正在监听 127.0.0.1:8080" << std::endl;
    if (!server.listen("127.0.0.1", 8080)) {
        std::cerr << "监听失败\n";
        return 1;
    }
}
