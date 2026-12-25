// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x4810d0 Function4810d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_4810d0.h"

// Clears flagAE when stateA0 is 0, or clears flagAD when stateA0 is in [1, 3].
void Function4810d0(Obj4810d0* a_obj)
{
	switch (a_obj->stateA0) {
	case 0u:
		a_obj->flagAE = 0u;
		break;
	case 1u:
	case 2u:
	case 3u:
		a_obj->flagAD = 0u;
		break;
	default:
		break;
	}
}
