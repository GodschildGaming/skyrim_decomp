// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x124f9c0 Function124f9c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_124f9c0.h"

// Finds the index of the first entry in data10 whose id00 equals a_id, or -1 if absent.
std::int32_t Function124f9c0(const Obj124f9c0* a_obj, std::uint16_t a_id)
{
	for (std::uint32_t i = 0u; i < a_obj->count20; ++i) {
		if (a_obj->data10[i]->id00 == a_id) {
			return static_cast<std::int32_t>(i);
		}
	}
	return -1;
}
