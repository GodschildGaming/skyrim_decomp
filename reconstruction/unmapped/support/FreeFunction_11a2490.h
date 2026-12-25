// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2490, Obj_11a2490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11a2490
{
    std::uint8_t unk00[0x410];
    std::uint32_t flags410;
};
static_assert(offsetof(Obj_11a2490, flags410) == 0x410, "Obj_11a2490::flags410 offset");

std::uint32_t Function11a2490(Obj_11a2490* a_obj, std::uint8_t a_flags);  // compared: 0x11a2490
