// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function30e020, Obj_30e020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_30e020
{
    std::uint8_t unk00[0xA2];
    std::uint8_t flagsA2;
};
static_assert(offsetof(Obj_30e020, flagsA2) == 0xA2, "Obj_30e020::flagsA2 offset");

bool Function30e020(const Obj_30e020* a_obj, std::uint32_t a_bit);  // compared: 0x30e020
