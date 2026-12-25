// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10e5b0, String_10e5b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_10e5b0 {
    std::uint8_t data00[0x10];
    std::uint64_t size10;
    std::uint64_t cap18;
};
static_assert(offsetof(String_10e5b0, size10) == 0x10, "String_10e5b0::size10 offset");
static_assert(offsetof(String_10e5b0, cap18) == 0x18, "String_10e5b0::cap18 offset");

void Function10e5b0(void* a_unused, String_10e5b0* a_dst, String_10e5b0* a_src);
