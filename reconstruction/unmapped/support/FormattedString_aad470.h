// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FormattedString_aad470::Construct, FormattedString_aad470: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, size, capacity, inlineText, Format_aad470, a_string, a_format, a_first, a_second, a_third, a_fourth, a_fifth: GUESS(low); a string built in place and filled by the formatter
#pragma once

#include <cstdint>

// A string with a small buffer of its own.
struct FormattedString_aad470
{
    FormattedString_aad470* Construct(void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth);

    char*         data;              // 00
    std::uint32_t size;              // 08
    std::uint32_t capacity;          // 0C
    char          inlineText[0x80];  // 10
};

void Format_aad470(FormattedString_aad470* a_string, void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth);  // callee at 0xaae040
