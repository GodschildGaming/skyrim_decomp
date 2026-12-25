// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1ee0, Array3b1ee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array3b1ee0
{
    std::uint8_t unk00[0x1C];
    std::uint32_t count1C;
    float* values20;
};
static_assert(offsetof(Array3b1ee0, count1C) == 0x1C, "offset");
static_assert(offsetof(Array3b1ee0, values20) == 0x20, "offset");

bool Function3b1ee0(Array3b1ee0* arr, std::uint32_t index, float value);  // compared: 0x3b1ee0
