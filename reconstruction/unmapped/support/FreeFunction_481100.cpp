// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x481100 Function481100
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_481100.h"

// Returns true when kind3C equals a_kind, or when kind3C is 2 and a_kind is 3.
bool Function481100(const Obj481100* a_obj, std::uint32_t a_kind)
{
	const std::uint32_t current = a_obj->kind3C;
	if (current != a_kind) {
		if (current != 2u || a_kind != 3u) {
			return false;
		}
	}
	return true;
}
