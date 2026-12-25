// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53ebd0, Coord53ebd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Coord53ebd0
{
    std::uint32_t row00;  // 0x00
    std::uint32_t col04;  // 0x04
};
static_assert(offsetof(Coord53ebd0, col04) == 0x04, "col04 offset");

void Function53ebd0(std::uint16_t* a_grid, const Coord53ebd0* a_coord, std::uint16_t a_value);  // compared: 0x53ebd0
