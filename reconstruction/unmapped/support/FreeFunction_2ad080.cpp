// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2ad080 Function2ad080
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2ad080.h"

// Returns primary40->value49B8, or queries fallback30 via Helper2bc620, or 0 if both are null.
std::uint32_t Function2ad080(const Obj2ad080* a_obj)
{
	if (a_obj->primary40 != nullptr) {
		return a_obj->primary40->value49B8;
	}
	if (a_obj->fallback30 != nullptr) {
		return Helper2bc620(a_obj->fallback30);
	}
	return 0u;
}
