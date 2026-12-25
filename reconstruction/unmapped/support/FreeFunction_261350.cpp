// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x261350 Function261350
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_261350.h"

// Stores a_value scaled by g_scale261350 when bit 0 of flagsDC is set, else unscaled.
void Function261350(Obj261350* a_obj, float a_value)
{
	if ((a_obj->flagsDC & 1u) != 0u) {
		a_obj->valueD0 = g_scale261350 * a_value;
	} else {
		a_obj->valueD0 = a_value;
	}
}
