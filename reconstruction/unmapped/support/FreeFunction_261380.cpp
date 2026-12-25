// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x261380 Function261380
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_261380.h"

// Stores a_value divided by kDivisor261380 into valueD4 when bit 0 of flagsDC is clear.
void Function261380(Obj261380* a_obj, float a_value)
{
	if ((a_obj->flagsDC & 0x01u) == 0u) {
		a_value /= kDivisor261380;
	}
	a_obj->valueD4 = a_value;
}
