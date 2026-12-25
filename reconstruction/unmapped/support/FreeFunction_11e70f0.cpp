// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11e70f0 Function11e70f0
// Adapted bodies: none.
#include "FreeFunction_11e70f0.h"

// Returns a pointer to the cell at (a_row, a_col) in the row-major grid cells_c8.
Cell_11e70f0* Function11e70f0(const Grid_11e70f0* a_grid, std::uint32_t a_row, std::uint32_t a_col)
{
    const std::uint32_t index = a_grid->width_a0 * a_row + a_col;
    return &a_grid->cells_c8[index];
}
