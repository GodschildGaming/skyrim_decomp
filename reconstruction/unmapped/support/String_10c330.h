// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_10c330, String_10c330::String_10c330, a_text, a_maxLength: GUESS(low)
// TextStorage_10c330, TextStorage_10c330::~TextStorage_10c330, TextStorage_10c330::Set, TextStorage_10c330::text, TextStorage_10c330::length: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The words of a string that owns a copy of its text; they start out empty.
class TextStorage_10c330
{
public:
    TextStorage_10c330() : text(nullptr), length(0) {}
    ~TextStorage_10c330();  // callee at 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08; guess: the size of the text, written as one word here
};
static_assert(offsetof(TextStorage_10c330, length) == 0x08, "TextStorage_10c330::length offset");

// The string built from a text.
class String_10c330 : public TextStorage_10c330
{
public:
    explicit String_10c330(const char* a_text);  // compared: 0x10c330
};
