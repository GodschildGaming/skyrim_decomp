// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x253320 Function253320
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_253320.h"

// Updates value10 to a_value and returns true when the stored value changes.
bool Function253320(Obj253320* a_obj, std::uint64_t a_value)
{
	if (a_value != a_obj->value10) {
		a_obj->value10 = a_value;
		return true;
	}
	return false;
}
