// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf770d0, Grid_f770d0, data10, a_grid, a_col, a_row, a_stride: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Grid_f770d0
{
    std::uint8_t unk00[0x10];
    std::uint32_t* data10;
};
static_assert(offsetof(Grid_f770d0, data10) == 0x10, "data10 offset");

std::uint32_t* Functionf770d0(const Grid_f770d0* a_grid, std::uint32_t a_col, std::uint32_t a_row, std::uint32_t a_stride);  // compared: 0xf770d0
