// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf770f0 Functionf770f0
// Adapted bodies: none.
#include "FreeFunction_f770f0.h"

// Returns &data18[a_row * a_width + a_col].
std::uint16_t* Functionf770f0(const Objf770f0* a_obj, std::uint32_t a_col, std::uint32_t a_row, std::uint32_t a_width)
{
    // NOTE: original function does not check a_obj or data18 for null.
    const std::uint64_t col = a_col;
    const std::uint64_t offset = static_cast<std::uint64_t>(a_row * a_width) + col;
    return &a_obj->data18[offset];
}
