// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe07590 Functione07590
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e07590.h"

// Rounds a_value away from zero to the nearest 32-bit integer using double precision.
std::int32_t Functione07590(float a_value)
{
	if (a_value > 0.0f) {
		return static_cast<std::int32_t>(static_cast<double>(a_value) + 0.5);
	}
	return static_cast<std::int32_t>(static_cast<double>(a_value) - 0.5);
}
