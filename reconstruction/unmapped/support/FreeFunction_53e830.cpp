// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e830 Function53e830
// Adapted bodies: none
#include "FreeFunction_53e830.h"

// Packs the shifted fields derived from a_high, a_mid, and a_low into *a_out.
void Function53e830(std::uint32_t* a_out, std::uint16_t a_low, std::uint16_t a_mid, std::uint32_t a_high)
{
    const std::uint32_t midPart = (static_cast<std::uint32_t>(a_mid) - 0x40u) & 0xFFFFFFF0u;
    const std::uint32_t packed = ((midPart | (a_high << 8u)) << 6u) | (static_cast<std::uint32_t>(a_low) >> 4u);
    *a_out = packed;
}
