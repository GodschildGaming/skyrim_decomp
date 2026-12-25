// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a8570 Function11a8570
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a8570.h"

// Reads a 32-bit big-endian unsigned integer from the first four bytes of a_bytes.
std::uint32_t Function11a8570(const std::uint8_t* a_bytes)
{
	std::uint32_t value = a_bytes[0];
	value = (value << 8) + a_bytes[1];
	value = (value << 8) + a_bytes[2];
	value = (value << 8) + a_bytes[3];
	return value;
}
