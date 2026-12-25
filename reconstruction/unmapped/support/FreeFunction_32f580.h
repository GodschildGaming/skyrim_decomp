// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32f580, Obj32f580, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj32f580
{
    std::uint32_t items00[0x40];  // 000
    std::int32_t top100;          // 100
};
static_assert(offsetof(Obj32f580, top100) == 0x100, "top100 offset");

std::uint32_t Function32f580(Obj32f580* a_obj);  // compared: 0x32f580
