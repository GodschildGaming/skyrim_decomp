// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function114020, Function114530, String_114020, buf00, ptr00, data00, size10, cap18, a_dst, a_src, a_data, a_size: GUESS(low)
#pragma once

#include <cstddef>

struct String_114020
{
    union
    {
        char buf00[16];
        char* ptr00;
    } data00;
    std::size_t size10;
    std::size_t cap18;
};
static_assert(offsetof(String_114020, size10) == 0x10, "size10 offset");
static_assert(offsetof(String_114020, cap18) == 0x18, "cap18 offset");

void Function114530(void* a_dst, const char* a_data, std::size_t a_size);
void Function114020(void* a_dst, const String_114020* a_src);  // compared: 0x114020
