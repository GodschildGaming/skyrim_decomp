// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53ebb0, Coord53ebb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Coord53ebb0
{
    std::uint32_t row00;  // 0x00
    std::uint32_t col04;  // 0x04
};
static_assert(offsetof(Coord53ebb0, col04) == 0x04, "col04 offset");

std::uint16_t Function53ebb0(const std::uint16_t* a_grid, const Coord53ebb0* a_coord);  // compared: 0x53ebb0
