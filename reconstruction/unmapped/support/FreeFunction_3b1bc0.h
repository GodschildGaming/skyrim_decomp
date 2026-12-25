// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1bc0, Obj_3b1bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_3b1bc0
{
    std::uint8_t unk00[0x18];
    std::uint16_t code18;
};
static_assert(offsetof(Obj_3b1bc0, code18) == 0x18, "Obj_3b1bc0::code18 offset");

bool Function3b1bc0(const Obj_3b1bc0* a_obj);  // compared: 0x3b1bc0
