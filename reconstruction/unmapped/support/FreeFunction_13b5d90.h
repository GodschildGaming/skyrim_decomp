// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13b5d90, Obj13b5d90, g_numerator13b5d90, count160, accum164, denom168: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_numerator13b5d90;

struct Obj13b5d90
{
    std::uint8_t unk00[0x160];
    long count160;
    float accum164;
    std::int32_t denom168;
};
static_assert(offsetof(Obj13b5d90, count160) == 0x160, "Obj13b5d90::count160 offset");
static_assert(offsetof(Obj13b5d90, accum164) == 0x164, "Obj13b5d90::accum164 offset");
static_assert(offsetof(Obj13b5d90, denom168) == 0x168, "Obj13b5d90::denom168 offset");

void Function13b5d90(Obj13b5d90* a_obj);
