// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a8590 Function11a8590
// Adapted bodies: none.
#include "FreeFunction_11a8590.h"

// Reads a big-endian 16-bit unsigned integer from the first two bytes at a_bytes.
// NOTE: original function does not check a_bytes for null.
std::uint16_t Function11a8590(const std::uint8_t* a_bytes)
{
    return static_cast<std::uint16_t>(a_bytes[0] * 0x100u + a_bytes[1]);
}
