// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindTextIgnoreCase_226a70.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x226a70 FindTextIgnoreCase_226a70
// CI hash: 0x226a70 ?FindTextIgnoreCase_226a70@@YAPEBDPEBD0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:721
// Adapted bodies: FindTextIgnoreCase_226a70.
#include "FreeFunction_226a70.h"

#include <cstring>

// Compares the part at every place where it still fits.
const char* FindTextIgnoreCase_226a70(const char* a_text, const char* a_part)
{
    const std::int32_t length = static_cast<std::int32_t>(std::strlen(a_text));
    const std::int32_t partLength = static_cast<std::int32_t>(std::strlen(a_part));
    for (std::int32_t i = 0; i < length - partLength + 1; ++i) {
        std::int32_t same = 0;
        while (same < partLength && tolower(a_text[i + same]) == tolower(a_part[same])) {
            ++same;
        }
        if (same == partLength) {
            return &a_text[i];
        }
    }
    return nullptr;
}
