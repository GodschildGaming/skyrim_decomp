// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce7340 Functionce7340
// Adapted bodies: none
#include "FreeFunction_ce7340.h"

#include <cstring>

// Reads a 32-bit offset at base, aligns it down to 4 bytes, and returns base plus that offset.
std::uint8_t* Functionce7340(std::uint8_t* base)
{
    // NOTE: original function does not check base for null.
    std::uint32_t offset = 0;
    std::memcpy(&offset, base, sizeof(offset));
    return base + (offset & 0xFFFFFFFCu);
}
