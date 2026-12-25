// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1f90, Obj3b1f90, value18, flags19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3b1f90
{
    std::uint8_t unk00[0x18];
    std::uint16_t value18 : 8;
    std::uint16_t flags19 : 8;
};
static_assert(sizeof(Obj3b1f90) == 0x1A, "Obj3b1f90 size");

bool Function3b1f90(const Obj3b1f90* a_obj);
