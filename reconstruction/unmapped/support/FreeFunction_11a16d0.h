// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a16d0, Obj_11a16d0, flags150, a_obj, a_mask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11a16d0
{
    std::uint8_t unk00[0x150];
    std::uint32_t flags150;
};
static_assert(offsetof(Obj_11a16d0, flags150) == 0x150, "flags150 offset");

void Function11a16d0(Obj_11a16d0* a_obj, std::uint32_t a_mask);  // compared: 0x11a16d0
