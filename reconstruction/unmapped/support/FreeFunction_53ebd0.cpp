// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53ebd0 Function53ebd0
// Adapted bodies: none
#include "FreeFunction_53ebd0.h"

// Stores a_value into a wrapped 4x4 grid at (row00 & 3, col04 & 3).
// NOTE: assumes a_grid and a_coord are non-null.
void Function53ebd0(std::uint16_t* a_grid, const Coord53ebd0* a_coord, std::uint16_t a_value)
{
    const std::size_t row = a_coord->row00 & 3u;
    const std::size_t col = a_coord->col04 & 3u;
    a_grid[row * 4u + col] = a_value;
}
