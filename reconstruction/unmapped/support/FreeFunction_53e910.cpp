// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e910 Function53e910
// Adapted bodies: none
#include "FreeFunction_53e910.h"

// Packs masked low, mid, and high integer fields into a single 32-bit word at *a_out.
void Function53e910(
    std::uint32_t* a_out,
    std::uint16_t a_low,
    std::uint16_t a_high,
    std::uint32_t a_mid)
{
    const std::uint32_t top = (static_cast<std::uint32_t>(a_high) - 0x40u) & 0xFFFFFFF0u;
    const std::uint32_t mid = a_mid << 8;
    const std::uint32_t low = static_cast<std::uint32_t>(a_low) >> 4;
    *a_out = ((top | mid) << 6) | low;
}
