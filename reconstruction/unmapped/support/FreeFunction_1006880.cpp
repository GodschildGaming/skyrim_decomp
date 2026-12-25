// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1006880 Function1006880
// Adapted bodies: none
#include "FreeFunction_1006880.h"

// Computes ((1 << shift) + 1) << 2 truncated to 16 bits.
std::uint16_t Function1006880(std::uint8_t shift)
{
    const std::uint16_t bit = static_cast<std::uint16_t>(1u << shift);
    return static_cast<std::uint16_t>((bit + 1u) << 2);
}
