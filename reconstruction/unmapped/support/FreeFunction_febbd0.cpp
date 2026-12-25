// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xfebbd0 Functionfebbd0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_febbd0.h"

// Returns true if any non-null sub-container in arr58 holds a non-null item pointer.
bool Functionfebbd0(const Objfebbd0* a_obj)
{
	for (std::uint32_t i = 0u; i < a_obj->count62; ++i) {
		const Subfebbd0* sub = a_obj->arr58[i];
		if (!sub) {
			continue;
		}
		for (std::uint32_t j = 0u; j < sub->count0C; ++j) {
			if (sub->items00[j] != nullptr) {
				return true;
			}
		}
	}
	return false;
}
