// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11e70f0, Cell_11e70f0, Grid_11e70f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cell_11e70f0 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Cell_11e70f0) == 0x18, "Cell_11e70f0 size");

struct Grid_11e70f0 {
    std::uint8_t unk00[0xa0];
    std::uint32_t width_a0;
    std::uint8_t unk_a4[0x24];
    Cell_11e70f0* cells_c8;
};
static_assert(offsetof(Grid_11e70f0, width_a0) == 0xa0, "Grid_11e70f0::width_a0 offset");
static_assert(offsetof(Grid_11e70f0, cells_c8) == 0xc8, "Grid_11e70f0::cells_c8 offset");

Cell_11e70f0* Function11e70f0(const Grid_11e70f0* a_grid, std::uint32_t a_row, std::uint32_t a_col);
