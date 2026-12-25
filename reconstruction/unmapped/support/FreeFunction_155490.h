// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155490, Obj155490, stateC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj155490
{
    std::uint8_t unk00[0xC8];
    std::uint32_t stateC8;
};
static_assert(offsetof(Obj155490, stateC8) == 0xC8, "Obj155490::stateC8 offset");

bool Function155490(const Obj155490* a_obj);
