// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextTarget_125ac30, Function125ad40, unk00, a_text: GUESS(low) STANDIN; what the text stands for is not known
#pragma once

#include <cstdint>

// A value that can be read from a text. Its members are only touched by the functions that are declared here.
class TextTarget_125ac30
{
public:
    TextTarget_125ac30();  // callee at 0x125ac80
    explicit TextTarget_125ac30(const char* a_text);
    ~TextTarget_125ac30();  // callee at 0x125ad10

    void Function125ad40(const char* a_text);  // callee at 0x125ad40

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(TextTarget_125ac30) == 0x28, "TextTarget_125ac30 size");
