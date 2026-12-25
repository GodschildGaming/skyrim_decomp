// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144f60, Obj144f60, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj144f60
{
    float f00;          // 00
    std::uint32_t f04;  // 04
    float f08;          // 08
    std::uint32_t f0C;  // 0C
    float f10;          // 10
    float f14;          // 14
};
static_assert(offsetof(Obj144f60, f08) == 0x08, "f08 offset");
static_assert(offsetof(Obj144f60, f10) == 0x10, "f10 offset");
static_assert(offsetof(Obj144f60, f14) == 0x14, "f14 offset");

Obj144f60* Function144f60(Obj144f60* a_self);  // compared: 0x144f60
