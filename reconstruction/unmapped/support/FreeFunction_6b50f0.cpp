// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x6b50f0 Function6b50f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_6b50f0.h"

// Returns kAltValue6b50f0 when sub1F8->kind128 is 3, otherwise kDefaultValue6b50f0.
float Function6b50f0(const Obj6b50f0* a_obj)
{
	if (a_obj->sub1F8->kind128 == 3u) {
		return kAltValue6b50f0;
	}
	return kDefaultValue6b50f0;
}
