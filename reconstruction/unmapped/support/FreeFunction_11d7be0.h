// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d7be0, Obj11d7be0, ComputeRange11d7c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj11d7be0
{
    std::uint8_t unk00[0x80];  // 0x00
    std::uint32_t count80;     // 0x80
};
static_assert(offsetof(Obj11d7be0, count80) == 0x80, "count80 offset");

float ComputeRange11d7c10(Obj11d7be0* a_obj, std::uint32_t a_low, std::uint32_t a_high);  // 0x11d7c10

float Function11d7be0(Obj11d7be0* a_obj);  // compared: 0x11d7be0
