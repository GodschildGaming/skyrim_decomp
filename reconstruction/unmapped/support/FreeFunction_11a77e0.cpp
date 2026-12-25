// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a77e0 Function11a77e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a77e0.h"

// Stores a_value and the two byte flags into a_obj when a_obj is non-null.
void Function11a77e0(Obj11a77e0* a_obj, void* a_value, std::uint8_t a_flagA, std::uint8_t a_flagB)
{
	if (a_obj != nullptr) {
		a_obj->value140 = a_value;
		a_obj->flag148 = a_flagA;
		a_obj->flag149 = a_flagB;
	}
}
