// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LineWriter_1406260::WriteText, LineWriter_1406260, WriterText_1406260: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// stream, first, begin, unk08, end, length, inlineText, a_text, a_length: GUESS(low); writes texts with a separator between them
// g_separator17fca00: STANDIN GUESS(low); the text is not recovered
#pragma once

#include <cstdint>


#include "unmapped/buffers/InlineText137d7c0.h"

// A text that is kept in place until it grows too long.
struct WriterText_1406260
{
    const char*   begin;           // 00
    std::uint64_t unk08;           // 08
    const char*   end;             // 10
    std::uint64_t length;          // 18
    char          inlineText[16];  // 20
};

extern const char g_separator17fca00[];  // address 0x17fca00

// A buffer that is written to a stream; the flag tells whether any text came before.
struct LineWriter_1406260 : InlineText137d7c0
{
    void WriteText(const WriterText_1406260* a_text);

    void* stream;  // 218
    bool  first;   // 220
};
