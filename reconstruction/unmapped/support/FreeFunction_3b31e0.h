// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b31e0, Obj_3b31e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_3b31e0
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
};
static_assert(offsetof(Obj_3b31e0, flags40) == 0x40, "Obj_3b31e0::flags40 offset");

void Function3b31e0(Obj_3b31e0* a_obj, bool a_clear);  // compared: 0x3b31e0
