// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1475350 Function1475350
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1475350.h"

// Returns kItems1475350[a_index] when 0 <= a_index <= 14, otherwise kFallback1475350.
const void* Function1475350(std::int32_t a_index)
{
	if (static_cast<std::uint32_t>(a_index) <= 14u) {
		return kItems1475350[a_index];
	}
	return kFallback1475350;
}
