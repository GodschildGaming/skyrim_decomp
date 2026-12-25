// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a2430 Function11a2430
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a2430.h"

// Returns value84 when both pointers are non-null, bit 0x80 of flags08 is set, and state88 is 1.
std::uint32_t Function11a2430(const void* a_obj, const Item11a2430* a_item)
{
	if (a_obj != nullptr && a_item != nullptr && (a_item->flags08 & 0x80u) != 0u && a_item->state88 == 1u) {
		return a_item->value84;
	}
	return 0u;
}
