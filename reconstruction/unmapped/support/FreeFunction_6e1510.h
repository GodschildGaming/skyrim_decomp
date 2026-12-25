// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e1510, Obj_6e1510, flags08, a_obj, a_mask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_6e1510
{
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
};
static_assert(offsetof(Obj_6e1510, flags08) == 0x08, "flags08 offset");

bool Function6e1510(const Obj_6e1510* a_obj, std::uint16_t a_mask);  // compared: 0x6e1510
