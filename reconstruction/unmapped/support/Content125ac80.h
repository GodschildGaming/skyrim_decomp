// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String125ac80, Content125ac80: GUESS(low) STANDIN
// unk00, unk08, a_text, Function10d710, a_length, Function125b7a0, a_kind, a_flags, a_name, unk04, unk18, Get, a_other: GUESS(low)
#pragma once

#include <cstdint>

class String125ac80
{
public:
    String125ac80() :
        unk00(nullptr),
        unk08(0)
    {
    }
    explicit String125ac80(const char* a_text) :
        unk00(nullptr),
        unk08(0)
    {
        Function10d710(a_text, 0);
    }
    ~String125ac80();

    void Function10d710(const char* a_text, std::uint32_t a_length);
    const char* Get() const { return unk00 ? unk00 : ""; }

    char* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class Content125ac80
{
public:
    Content125ac80();
    Content125ac80(const Content125ac80& a_other);
    ~Content125ac80();
    void Function125b7a0(int a_kind, std::uint32_t a_flags, const char* a_name);

    int unk00;            // 00
    std::uint32_t unk04;  // 04
    String125ac80 unk08;  // 08
    String125ac80 unk18;  // 18
};
