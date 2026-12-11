#ifndef CPP_PLAYGROUND_TUTORIAL_LANGUAGE_H
#define CPP_PLAYGROUND_TUTORIAL_LANGUAGE_H

namespace tutorial {

// Select English messages with -DCPP_PLAYGROUND_ENGLISH when building.
// 编译时添加 -DCPP_PLAYGROUND_ENGLISH 可选择英文提示。
constexpr const char* message(const char* chinese, const char* english) {
#ifdef CPP_PLAYGROUND_ENGLISH
    (void)chinese;
    return english;
#else
    (void)english;
    return chinese;
#endif
}

} // namespace tutorial

#endif
