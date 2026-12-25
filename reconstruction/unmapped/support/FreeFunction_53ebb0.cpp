// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53ebb0 Function53ebb0
// Adapted bodies: none
#include "FreeFunction_53ebb0.h"

// Reads a value from a wrapped 4x4 grid at (row00 & 3, col04 & 3).
// NOTE: assumes a_grid and a_coord are non-null.
std::uint16_t Function53ebb0(const std::uint16_t* a_grid, const Coord53ebb0* a_coord)
{
    const std::size_t row = a_coord->row00 & 3u;
    const std::size_t col = a_coord->col04 & 3u;
    return a_grid[row * 4u + col];
}
