// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x443610 Function443610
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_443610.h"

// Returns gTable443610->items08[a_index]->value70.
std::uint32_t Function443610(std::int32_t a_index)
{
	// NOTE: original dereferences gTable443610 and items08[a_index] without null or bounds checks.
	return gTable443610->items08[a_index]->value70;
}
