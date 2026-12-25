// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1458310 std::vector<std::uint8_t, Alloc_1458310<std::uint8_t>>::vector
// CI hash: 0x1458310 ??0?$vector@EU?$Alloc_1458310@E@@@std@@QEAA@AEBV01@@Z

#include "FreeFunction_1458310.h"

// Copy-constructs a byte vector backed by Alloc_1458310.
template std::vector<std::uint8_t, Alloc_1458310<std::uint8_t>>::vector(
    const std::vector<std::uint8_t, Alloc_1458310<std::uint8_t>>&);
