// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function295710, Obj_295710, value34, a_obj, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_295710
{
    std::uint8_t unk00[0x34];
    std::uint32_t value34;
};
static_assert(offsetof(Obj_295710, value34) == 0x34, "value34 offset");

void Function295710(Obj_295710* a_obj, std::uint32_t a_val);  // compared: 0x295710
