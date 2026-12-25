// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0d20 Functioneb0d20
// Adapted bodies: none.
#include "FreeFunction_eb0d20.h"

// Returns a_base + ((a_index - 1) * 0x100).
std::uint8_t* Functioneb0d20(std::uint8_t* a_base, std::uint64_t a_index)
{
    return (a_base - 0x100) + (a_index << 8);
}
