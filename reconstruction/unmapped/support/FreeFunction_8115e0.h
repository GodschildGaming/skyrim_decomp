// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8115e0, Range_8115e0, min08, max0C, a_range, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_8115e0
{
    std::uint8_t unk00[0x08];
    float min08;
    float max0C;
};
static_assert(offsetof(Range_8115e0, min08) == 0x08, "min08 offset");
static_assert(offsetof(Range_8115e0, max0C) == 0x0C, "max0C offset");

float Function8115e0(const Range_8115e0* a_range, float a_value);  // compared: 0x8115e0
