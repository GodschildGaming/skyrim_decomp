// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e98a0, Params6e98a0, g_defaultValue6e98a0, firstValue, secondValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params6e98a0 {
    std::uint8_t unk00[0x108];
    float firstValue;
    float secondValue;
};
static_assert(offsetof(Params6e98a0, firstValue) == 0x108, "offset");
static_assert(offsetof(Params6e98a0, secondValue) == 0x10C, "offset");

extern float g_defaultValue6e98a0;

void Function6e98a0(Params6e98a0* params, float secondValue);  // compared: 0x6e98a0
