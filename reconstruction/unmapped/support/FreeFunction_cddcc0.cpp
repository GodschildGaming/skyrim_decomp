// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xcddcc0 Functioncddcc0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_cddcc0.h"

// Indexes across arr08 and arr418 as a logical sequence, returning null when out of range.
void* Functioncddcc0(const Objcddcc0* a_obj, std::uint32_t a_index)
{
	const std::uint32_t firstCount = a_obj->count02;
	if (a_index < firstCount) {
		return a_obj->arr08[a_index];
	}
	const std::uint32_t secondIndex = a_index - firstCount;
	if (secondIndex < a_obj->count04) {
		return a_obj->arr418[secondIndex];
	}
	return nullptr;
}
