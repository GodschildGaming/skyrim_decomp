// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x30e0a0 Function30e0a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_30e0a0.h"

// Stores a_target into target158 and clears stateA2 when a_target is null.
void Function30e0a0(Obj30e0a0* a_obj, void* a_target)
{
	a_obj->target158 = a_target;
	if (a_target == nullptr) {
		a_obj->stateA2 = 0u;
	}
}
