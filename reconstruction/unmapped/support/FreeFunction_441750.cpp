// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x441750 Function441750
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_441750.h"

// Returns kEntries441750[a_index]->value08 when 0 <= a_index <= 11, otherwise 0.0f.
float Function441750(std::int32_t a_index)
{
	if (static_cast<std::uint32_t>(a_index) <= 11u) {
		return kEntries441750[a_index]->value08;
	}
	return 0.0f;
}
