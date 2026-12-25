// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78eea0 Function78eea0
// Adapted bodies: none.
#include "FreeFunction_78eea0.h"

// Returns the address of value08 at entry (a_index - 6) in a_base.
const std::uint32_t* Function78eea0(const Entry78eea0* a_base, std::uint32_t a_index)
{
    // NOTE: original function does not check a_base for null or bounds-check a_index.
    return &a_base[a_index - 6u].value08;
}
