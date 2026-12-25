// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function72b950, Inner72b950, Obj72b950, Target72b950, unk00, timer2D8, inner08, flags204: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner72b950
{
    std::uint8_t unk00[0x2D8];  // 00
    float timer2D8;             // 2D8
};
static_assert(offsetof(Inner72b950, timer2D8) == 0x2D8, "timer2D8 offset");

struct Obj72b950
{
    std::uint8_t unk00[0x08];  // 00
    Inner72b950* inner08;      // 08
};
static_assert(offsetof(Obj72b950, inner08) == 0x08, "inner08 offset");

struct Target72b950
{
    std::uint8_t unk00[0x204];  // 00
    std::uint32_t flags204;     // 204
};
static_assert(offsetof(Target72b950, flags204) == 0x204, "flags204 offset");

void Function72b950(Obj72b950* a_self, Target72b950* a_target, float a_dt);  // compared: 0x72b950
