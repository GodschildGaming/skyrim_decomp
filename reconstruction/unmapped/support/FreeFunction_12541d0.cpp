// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x12541d0 Function12541d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_12541d0.h"

// Returns 4 if flag09 is zero, 3 if flag0A is zero, or delegates subE0 to Helper12c4e50.
std::uint32_t Function12541d0(const Obj12541d0* a_obj)
{
	if (a_obj->flag09 != 0u) {
		if (a_obj->flag0A != 0u) {
			return Helper12c4e50(a_obj->subE0);
		}
		return 3u;
	}
	return 4u;
}
