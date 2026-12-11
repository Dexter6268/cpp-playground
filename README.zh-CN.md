# C++ Playground

[English](README.md)

刚开始学 C++，可以先亲手编译并运行一个小程序。之后每学一个概念，就补一段代码，先猜它会怎么运行，再用实际结果检验自己的理解。

The Cherno 是程序员 Yan Chernikov 在 YouTube 上使用的名字。他制作 C++ 教程，也开发游戏引擎 Hazel。他的 C++ 系列从配置编译器讲起，逐步介绍对象、容器等概念。这里的跟课题可以在看完对应视频后动手做。 [The Cherno 的频道](https://www.youtube.com/@TheCherno) · [C++ 播放列表](https://www.youtube.com/playlist?list=PLlrATfBNZ98dudnM48yfGUldqGD0S4FFb)

一套中英双语 C++ 练习。题面提供动手步骤、预期结果和构建命令，两种语言共用一份源码，代码里的讲解和 TODO 都附有中英说明。有中文提示的命令行程序默认使用中文，英文题面的构建命令通过 `-DCPP_PLAYGROUND_ENGLISH` 选择英文提示。

## 三个练习系列

| 系列 | 内容 |
| --- | --- |
| [The Cherno 跟课练习](cherno/lessons/README.zh-CN.md) | 跟随第 01–115 集，从编译、对象和容器练到工程与生命周期 |
| [The Cherno 阶段与总体复习](cherno/review/README.zh-CN.md) | 12 道复习题，从分文件构建到综合帧耗时报告 |
| [面向对象编程（OOP）](oop/README.zh-CN.md) | 5 个入门示例和 3 个综合练习，包含 C++ 与 Python 对照示例 |

## 跑通第一题

从[第 01–04 课](cherno/lessons/01-04/EXERCISE.zh-CN.md)开始。先看与你的操作系统相符的安装视频，准备支持 C++17 的编译器。

Linux 使用 Bash 和 `g++`。macOS 可以在终端用 `clang++` 替换 `g++`。Windows 可以跟着安装视频在 Visual Studio 的 C++ 控制台项目中编译运行同一个源文件，也可以在装有 GCC 的 WSL 中执行 Linux 命令。下面以 Bash、Git 和 GCC 为例。若已下载 ZIP，解压并打开仓库目录，跳过前两行。

```bash
git clone https://github.com/Dexter6268/cpp-playground.git
cd cpp-playground
mkdir -p build/cherno/lessons/01-04
g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/01-04/main.cpp -o build/cherno/lessons/01-04/app
./build/cherno/lessons/01-04/app
```

骨架会打印 `hello`。把它改成 `ready`，重新编译，再按题面完成后续实验。之后每道题都用自己的构建命令，多源文件、桌面、Web 和 HTTP 题目会列出额外步骤和依赖。

## 仓库检查

在装有 Git、Python 3 和 GCC 的 Linux 环境中，检出公开的初始题目后，可以从仓库根目录运行 `python3 scripts/check_repository.py`。GitHub Actions 对公开题目运行同样的检查。

检查脚本会比对骨架输出。请在公开的 `main` 分支上运行，以免自己的练习改动影响结果。

## 许可与来源

原创代码采用 [MIT](LICENSE)，原创文字采用 [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/deed.zh-hans)。署名方式及第三方资料见[来源与复用](CREDITS.zh-CN.md)。
