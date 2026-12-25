// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a4ca0, Obj7a4ca0, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7a4ca0
{
    std::uint64_t val00;  // 00
    std::uint32_t val08;  // 08
    std::uint8_t flags0C; // 0C
};
static_assert(offsetof(Obj7a4ca0, val08) == 0x8, "val08 offset");
static_assert(offsetof(Obj7a4ca0, flags0C) == 0xC, "flags0C offset");

Obj7a4ca0* Function7a4ca0(Obj7a4ca0* a_self);  // compared: 0x7a4ca0
