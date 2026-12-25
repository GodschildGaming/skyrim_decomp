// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe46f20 Functione46f20
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e46f20.h"

// Returns a_value multiplied by 20 as a 16-bit unsigned integer.
std::uint16_t Functione46f20(std::uint16_t a_value)
{
	return static_cast<std::uint16_t>(a_value * 20u);
}
