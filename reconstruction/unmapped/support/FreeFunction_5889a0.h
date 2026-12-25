// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ParseText5889a0, TextStorage5889a0, Text5889a0, Characters, text, length, capacity, a_other, a_text, a_result, Function125ad40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The characters of a string, which it owns.
struct TextStorage5889a0
{
    TextStorage5889a0(const TextStorage5889a0& a_other);
    ~TextStorage5889a0();  // callee at 0x10d6a0

    // The characters; an empty string when there are none.
    const char* Characters() const { return text ? text : ""; }

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(TextStorage5889a0) == 0x10, "TextStorage5889a0 size");

// A string that is handed over by value. Its own destructor, at 0x10c540, does the same as that of the storage.
struct Text5889a0 : TextStorage5889a0
{
};

// Reads a_text into a_result.
void Function125ad40(void* a_result, const char* a_text);  // callee at 0x125ad40

// Reads the characters of a string into a_result.
void ParseText5889a0(Text5889a0 a_text, void* a_result);
