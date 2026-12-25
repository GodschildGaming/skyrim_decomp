// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf770f0, Objf770f0, a_obj, a_col, a_row, a_width: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objf770f0
{
    std::uint8_t unk00[0x18];  // 00
    std::uint16_t* data18;     // 18
};
static_assert(offsetof(Objf770f0, data18) == 0x18, "data18 offset");

std::uint16_t* Functionf770f0(const Objf770f0* a_obj, std::uint32_t a_col, std::uint32_t a_row, std::uint32_t a_width);  // compared: 0xf770f0
