// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3cc0, Obj_11a3cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11a3cc0
{
    std::uint8_t unk00[0x45C];
    std::uint32_t first45C;
    std::uint32_t second460;
};
static_assert(offsetof(Obj_11a3cc0, first45C) == 0x45C, "Obj_11a3cc0::first45C offset");
static_assert(offsetof(Obj_11a3cc0, second460) == 0x460, "Obj_11a3cc0::second460 offset");

void Function11a3cc0(Obj_11a3cc0* a_obj, std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x11a3cc0
