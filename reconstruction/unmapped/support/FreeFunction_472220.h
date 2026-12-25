// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function472220, Range_472220, min34, max38, a_range: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_472220
{
    std::uint8_t unk00[0x34];
    float min34;
    float max38;
};
static_assert(offsetof(Range_472220, min34) == 0x34, "min34 offset");
static_assert(offsetof(Range_472220, max38) == 0x38, "max38 offset");

void Function472220(Range_472220* a_range);  // compared: 0x472220
