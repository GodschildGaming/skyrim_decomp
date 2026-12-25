// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2613a0, Object2613a0, g_scale2613a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object2613a0
{
    std::uint8_t unk00[0xD4];
    float valueD4;
    std::uint8_t unkD8[0x04];
    std::uint8_t flagsDC;
};
static_assert(offsetof(Object2613a0, valueD4) == 0xD4, "offset");
static_assert(offsetof(Object2613a0, flagsDC) == 0xDC, "offset");

extern const float g_scale2613a0;

void Function2613a0(Object2613a0* obj, float value);  // compared: 0x2613a0
