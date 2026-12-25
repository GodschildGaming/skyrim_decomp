// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionee4580, Obj_ee4580, state2D8, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_ee4580
{
    std::uint8_t unk00[0x2D8];
    std::uint32_t state2D8;
};
static_assert(offsetof(Obj_ee4580, state2D8) == 0x2D8, "state2D8 offset");

void Functionee4580(Obj_ee4580* a_obj);  // compared: 0xee4580
