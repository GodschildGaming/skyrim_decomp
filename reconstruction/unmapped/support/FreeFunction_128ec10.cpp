// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128ec10 CompareText128ec10
// CI hash: 0x128ec10 ?CompareText128ec10@@YAHPEBD0@Z
// Adapted bodies: none.
#include "FreeFunction_128ec10.h"

#include <algorithm>
#include <cstring>

// Returns the size of a text with its terminator.
inline std::size_t TextSize(const char* a_text)
{
    return std::strlen(a_text) + 1;
}

// Compares the characters of both texts up to the end of the shorter one, its terminator included.
int CompareText128ec10(const char* a_left, const char* a_right)
{
    const std::size_t leftSize = TextSize(a_left);
    return std::memcmp(a_left, a_right, std::min(leftSize, TextSize(a_right)));
}
