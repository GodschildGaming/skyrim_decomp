// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function113f80, String_113f80, buf00, ptr00, data00, size10, cap18, a_str: GUESS(low)
#pragma once

#include <cstddef>

struct String_113f80
{
    union
    {
        char buf00[16];
        char* ptr00;
    } data00;
    std::size_t size10;
    std::size_t cap18;
};
static_assert(offsetof(String_113f80, size10) == 0x10, "size10 offset");
static_assert(offsetof(String_113f80, cap18) == 0x18, "cap18 offset");

void Function113f80(String_113f80* a_str);  // compared: 0x113f80
