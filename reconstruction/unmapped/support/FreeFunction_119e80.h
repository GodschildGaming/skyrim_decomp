// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119e80, Range_119e80, g_half_119e80, lo04, hi0C, a_range: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_119e80
{
    std::uint8_t unk00[0x04];
    float lo04;
    std::uint8_t unk08[0x04];
    float hi0C;
};
static_assert(offsetof(Range_119e80, lo04) == 0x04, "lo04 offset");
static_assert(offsetof(Range_119e80, hi0C) == 0x0C, "hi0C offset");

extern const float g_half_119e80;

float Function119e80(const Range_119e80* a_range);  // compared: 0x119e80
