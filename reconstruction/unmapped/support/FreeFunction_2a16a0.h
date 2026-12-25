// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a16a0, Obj2a16a0, state38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2a16a0
{
    std::uint8_t unk00[0x38];
    long state38;
};
static_assert(offsetof(Obj2a16a0, state38) == 0x38, "Obj2a16a0::state38 offset");

bool Function2a16a0(Obj2a16a0* a_obj);
