// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a1d00 Function11a1d00
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a1d00.h"

// Returns a_item->value1D when both pointers are non-null, otherwise 0.
std::uint8_t Function11a1d00(const void* a_obj, const Item11a1d00* a_item)
{
	if (a_obj != nullptr && a_item != nullptr) {
		return a_item->value1D;
	}
	return 0u;
}
