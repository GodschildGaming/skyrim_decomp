// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c390 FindFirstNotOf13c390
// CI hash: 0x13c390 ?FindFirstNotOf13c390@@YA_KPEBD_K001@Z
// Adapted bodies: none
#include "FreeFunction_13c390.h"

#include <string>

// Returns the index of the first character of the text that is not in the set, or -1 when all are.
std::size_t FindFirstNotOf13c390(const char* a_text, std::size_t a_textLength, const char*, const char* a_set, std::size_t a_setLength)
{
    return std::_Traits_find_first_not_of<std::char_traits<char>>(a_text, a_textLength, 0, a_set, a_setLength, std::true_type{});
}
