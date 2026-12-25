// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function811580, Range_811580, ptr00, min08, max0C, a_range, a_val: GUESS(low)
#pragma once

#include <cstddef>

struct Range_811580
{
    void* ptr00;
    float min08;
    float max0C;
};
static_assert(offsetof(Range_811580, ptr00) == 0x00, "ptr00 offset");
static_assert(offsetof(Range_811580, min08) == 0x08, "min08 offset");
static_assert(offsetof(Range_811580, max0C) == 0x0C, "max0C offset");

bool Function811580(const Range_811580* a_range, float a_val);  // compared: 0x811580
