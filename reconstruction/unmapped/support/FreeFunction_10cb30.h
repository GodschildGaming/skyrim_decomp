// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10cb30, SmallStr_10cb30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallStr_10cb30
{
    std::uint8_t buf00[0x10];  // 00
    std::size_t size10;        // 10
    std::size_t cap18;         // 18
};
static_assert(sizeof(SmallStr_10cb30) == 0x20, "SmallStr_10cb30 size");
static_assert(offsetof(SmallStr_10cb30, size10) == 0x10, "SmallStr_10cb30::size10 offset");
static_assert(offsetof(SmallStr_10cb30, cap18) == 0x18, "SmallStr_10cb30::cap18 offset");

SmallStr_10cb30* Function10cb30(SmallStr_10cb30* a_dst, SmallStr_10cb30* a_src);  // compared: 0x10cb30
