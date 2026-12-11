# 110–112 · Connect a local C++ client and server

[中文题面](EXERCISE.zh-CN.md) · [Starter code](server.cpp)

## Exercise

Register local GET `/status` returning 200 and `ready`. Exercise success, missing path, and stopped-server cases. Store successful response text by value in vector history and read it after the response dies. Save its index, force reallocation using `reserve(capacity() + 1)`, and read it again.

## What the public starter does

The running starter server has no routes. Both sample paths initially return 404.

## Self-check

The success case is `200 ready`, the missing route returns 404, and the stopped server reports a connection failure. History still yields `ready`; explain when an old reference to its element would have become invalid.

## Build and run

Run these commands from the repository root in Bash.

Download the pinned header once. The local HTTP exercise needs no TLS library.

```bash
mkdir -p build/cherno/lessons/110-112/include
curl -fLsS https://raw.githubusercontent.com/yhirose/cpp-httplib/v0.69.0/httplib.h -o build/cherno/lessons/110-112/include/httplib.h
```

Build both programs and launch the server in the first terminal.

```bash
g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic -pthread -Ibuild/cherno/lessons/110-112/include cherno/lessons/110-112/client.cpp -o build/cherno/lessons/110-112/client && \
    g++ -std=c++17 -DCPP_PLAYGROUND_ENGLISH -Wall -Wextra -pedantic -pthread -Ibuild/cherno/lessons/110-112/include cherno/lessons/110-112/server.cpp -o build/cherno/lessons/110-112/server && \
    build/cherno/lessons/110-112/server
```

Run the clients from the repository root in a second terminal. The starter has no route yet. After checking 200 and 404, stop the server with Ctrl+C and repeat the request.

```bash
build/cherno/lessons/110-112/client /status
build/cherno/lessons/110-112/client /missing
```

## Lesson videos

- [110 HTTP in C++](https://www.youtube.com/watch?v=RzdM54i7buY)
- [111 Be Careful with References! // Bugs of C++](https://www.youtube.com/watch?v=y5MQPlIASHg)
- [112 HTTP SERVER in C++](https://www.youtube.com/watch?v=CKgNHc9YNe0)
