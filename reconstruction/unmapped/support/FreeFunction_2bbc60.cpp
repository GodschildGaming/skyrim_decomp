// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2bbc60 Function2bbc60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2bbc60.h"

// Returns value68 when bit 0 of flags40 is set, otherwise null.
void* Function2bbc60(const Obj2bbc60* a_obj)
{
	if ((a_obj->flags40 & 0x01u) == 0u) {
		return nullptr;
	}
	return a_obj->value68;
}
