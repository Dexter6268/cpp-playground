/*
跟课练习 46–47 · vector 扩容时，已有对象去了哪里？

公开骨架起始状态

骨架能编译运行，但没有输出。

动手做

1. 在 Sample 内声明静态整数成员 copies，在类外定义它并初始化为 0。
   两组实验都用这个计数器。想一想，为什么每个对象的拷贝都能计入同一个变量？
2. 给 Sample 写拷贝构造函数。保留原对象的 id，每发生一次拷贝就把 copies 加 1。
3. 在 main() 里声明两个空的 vector<Sample>，各写一个 for 循环追加 4 个对象。
   第一组直接追加。第二组先预留 4 个位置，并在循环前打印 size 和 capacity。
   每轮先把 Sample::copies 清零，再用循环序号构造一个具名的 Sample 对象，
   用 push_back 把它加入容器，最后打印 id、size、capacity 和 copies。
4. 记录第二组的结果后，保留 reserve(4)，改写第二个循环：把构造 Sample 所需的
   编号直接传给 emplace_back。先预测每轮会拷贝几次，再运行验证。

自测

- 第二组预留后 size 是 0，capacity 至少为 4，每轮拷贝 1 次。
- 第二组改用 emplace_back 后，每轮拷贝 0 次。想一想 Sample 是在哪里构造的。
- 第一组找一轮已有元素且容量增加的追加。用追加前的 size 解释本轮的拷贝次数。
  再找一轮容量没变的追加作对照。容量增长多少以实际输出为准。
- 如果做第五次追加，可以用相邻两行累计 copies 的差值计算本次拷贝数。
  先看追加前的容量是否已经用满，再预测这次是否扩容。

编译与运行（在项目根目录 cpp-playground/ 的 Bash 终端执行）

    mkdir -p build/cherno/lessons/46-47
    g++ -std=c++17 -Wall -Wextra -pedantic cherno/lessons/46-47/main.cpp -o build/cherno/lessons/46-47/app && build/cherno/lessons/46-47/app

配套视频

- 46 Dynamic Arrays in C++ (std::vector) — https://www.youtube.com/watch?v=PocJ5jXv8No
- 47 Optimizing the usage of std::vector in C++ — https://www.youtube.com/watch?v=HcESuwmlHEY
*/

#include <iostream>
#include <vector>

struct Sample {
    int id;
    // TODO 声明静态计数成员。

    Sample(int number) : id(number) {}

    // TODO 实现拷贝构造函数。
};

// TODO 定义静态计数成员并初始化。

int main() {
    // TODO 写两个追加循环，比较预留容量和直接构造的效果。
}
