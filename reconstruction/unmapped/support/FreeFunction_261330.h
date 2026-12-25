// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function261330, g_divisor261330, Obj261330, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj261330
{
    std::uint8_t unk00[0xD0];  // 00
    float valueD0;             // D0
    std::uint8_t unkD4[0x8];   // D4
    std::uint8_t flagsDC;      // DC
};
static_assert(offsetof(Obj261330, valueD0) == 0xD0, "valueD0 offset");
static_assert(offsetof(Obj261330, flagsDC) == 0xDC, "flagsDC offset");

extern const float g_divisor261330;

void Function261330(Obj261330* a_obj, float a_value);  // compared: 0x261330
