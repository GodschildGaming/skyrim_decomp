// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7380c0, Obj7380c0, a_obj, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7380c0
{
    std::uint8_t unk00[0x48];  // 00
    float values48[2];         // 48
};
static_assert(offsetof(Obj7380c0, values48) == 0x48, "values48 offset");

float Function7380c0(const Obj7380c0* a_obj, std::uint32_t a_index);  // compared: 0x7380c0
