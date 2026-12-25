// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindTrimmedBounds_ce7820.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce7820 FindTrimmedBounds_ce7820
// CI hash: 0xce7820 ?FindTrimmedBounds_ce7820@@YA_NPEBDPEA_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_3_o2.cpp:521
// Adapted bodies: FindTrimmedBounds_ce7820.
#include "FreeFunction_ce7820.h"

#include <cstring>

// Looks at every character and keeps the smallest and the largest index that is not white space.
bool FindTrimmedBounds_ce7820(const char* a_text, std::size_t* a_first, std::size_t* a_last)
{
    bool found = false;
    if (a_text) {
        const std::size_t length = std::strlen(a_text);
        std::size_t last = 0;
        std::size_t first = length;
        for (std::size_t index = 0; index < length; ++index) {
            switch (a_text[index]) {
            case '\t':
            case '\n':
            case '\r':
            case ' ':
                break;
            default:
                first = first < index ? first : index;
                last = last > index ? last : index;
                break;
            }
        }
        if (first <= last && first < length) {
            *a_first = first;
            *a_last = last;
            found = true;
        }
    }
    return found;
}
