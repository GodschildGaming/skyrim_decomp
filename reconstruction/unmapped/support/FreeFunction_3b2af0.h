// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2af0, Obj3b2af0, value54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3b2af0
{
    std::uint8_t unk00[0x54];
    std::uint8_t value54;
};
static_assert(offsetof(Obj3b2af0, value54) == 0x54, "Obj3b2af0::value54 offset");

void Function3b2af0(Obj3b2af0* a_obj, std::uint32_t a_value);
