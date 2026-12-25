// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1830 Function3b1830
// Adapted bodies: none
#include "FreeFunction_3b1830.h"

// Pack the four component values into a 16-bit integer using shifts of 3, 4, and 8 bits.
std::uint16_t Function3b1830(std::uint16_t a_a, std::uint16_t a_b, std::uint16_t a_c, std::uint8_t a_d)
{
    std::uint16_t acc = static_cast<std::uint16_t>((static_cast<std::uint16_t>(a_d) << 3U) + a_a);
    acc = static_cast<std::uint16_t>((acc << 4U) + a_b);
    return static_cast<std::uint16_t>((acc * 0x100U) + a_c);
}
