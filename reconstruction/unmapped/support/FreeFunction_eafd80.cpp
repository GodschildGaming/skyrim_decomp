// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeafd80 Functioneafd80
// Adapted bodies: none
#include "FreeFunction_eafd80.h"

// Writes the low 32 bits of a_val to a_dst in little-endian byte order.
void Functioneafd80(std::uint8_t* a_dst, std::uint64_t a_val)
{
    a_dst[0] = static_cast<std::uint8_t>(a_val);
    a_dst[1] = static_cast<std::uint8_t>(a_val >> 8);
    a_dst[2] = static_cast<std::uint8_t>(a_val >> 16);
    a_dst[3] = static_cast<std::uint8_t>(a_val >> 24);
}
