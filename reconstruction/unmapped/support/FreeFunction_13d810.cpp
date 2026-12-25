// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d810 FindFirstNotOf13d810
// CI hash: 0x13d810 ?FindFirstNotOf13d810@@YA_KPEBD_K001@Z
// Adapted bodies: none
#include "FreeFunction_13d810.h"

#include <string>

// Returns the index of the first character of the text that is not in the set, or -1 when all are.
// Each character is looked up in the set itself, without a table.
std::size_t FindFirstNotOf13d810(const char* a_text, std::size_t a_textLength, const char*, const char* a_set, std::size_t a_setLength)
{
    return std::_Traits_find_first_not_of<std::char_traits<char>>(a_text, a_textLength, 0, a_set, a_setLength, std::false_type{});
}
