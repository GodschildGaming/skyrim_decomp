// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f0fe0 Function11f0fe0
// Adapted bodies: none
#include "FreeFunction_11f0fe0.h"

// Returns the grid cell pointer at (row, col), or null when the linear index is out of bounds.
void* Function11f0fe0(const Grid11f0fe0* grid, std::uint32_t row, std::uint32_t col)
{
    const std::uint32_t index = (grid->maxCoord24 - grid->minCoord28) * row + col;
    if (index < grid->count10)
    {
        return grid->items00[index];
    }
    return nullptr;
}
