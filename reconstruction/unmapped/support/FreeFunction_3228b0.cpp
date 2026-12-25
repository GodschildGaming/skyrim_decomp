// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x3228b0 Function3228b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_3228b0.h"

// Delegates value30 and target28 to Helperce2240 when target28 is non-null, otherwise zeroes value30.
void Function3228b0(Obj3228b0* a_obj)
{
	void* target = a_obj->target28;
	if (target != nullptr) {
		Helperce2240(&a_obj->value30, target, 1u);
	} else {
		a_obj->value30 = 0u;
	}
}
