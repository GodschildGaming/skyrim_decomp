// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a0f00 Function11a0f00
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a0f00.h"

// Sets bit 0x100000 in flags154 and stores a_value into value130 when a_obj is non-null.
void Function11a0f00(Obj11a0f00* a_obj, void* a_value)
{
	if (a_obj != nullptr) {
		a_obj->flags154 |= 0x100000u;
		a_obj->value130 = a_value;
	}
}
