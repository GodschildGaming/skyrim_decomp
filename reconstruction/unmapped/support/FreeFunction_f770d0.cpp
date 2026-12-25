// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf770d0 Functionf770d0
// Adapted bodies: none
#include "FreeFunction_f770d0.h"

// Returns the address of data10[a_col + a_row * a_stride].
std::uint32_t* Functionf770d0(const Grid_f770d0* a_grid, std::uint32_t a_col, std::uint32_t a_row, std::uint32_t a_stride)
{
    const std::size_t index = static_cast<std::size_t>(a_col) + static_cast<std::size_t>(a_row * a_stride);
    return a_grid->data10 + index;
}
