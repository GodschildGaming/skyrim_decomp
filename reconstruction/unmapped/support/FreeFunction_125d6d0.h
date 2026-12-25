// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125d6d0, Obj_125d6d0, items1C8, count1D8, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_125d6d0
{
    std::uint8_t unk00[0x1C8];
    const std::uint32_t* items1C8;
    std::uint8_t unk1D0[0x08];
    std::uint32_t count1D8;
};
static_assert(offsetof(Obj_125d6d0, items1C8) == 0x1C8, "items1C8 offset");
static_assert(offsetof(Obj_125d6d0, count1D8) == 0x1D8, "count1D8 offset");

std::uint32_t Function125d6d0(const Obj_125d6d0* a_obj);  // compared: 0x125d6d0
