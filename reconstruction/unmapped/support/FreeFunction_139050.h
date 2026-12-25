// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139050, Range139050: GUESS(low)
#pragma once

#include <cstddef>

struct Range139050
{
    float min00;  // 0x00
    float unk04;  // 0x04
    float max08;  // 0x08
};
static_assert(offsetof(Range139050, min00) == 0x00, "min00 offset");
static_assert(offsetof(Range139050, max08) == 0x08, "max08 offset");

Range139050* Function139050(Range139050* a_range, float a_delta);  // compared: 0x139050
