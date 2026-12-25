// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1182ed0 Function1182ed0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1182ed0.h"

// Returns true when bit 0 of sub18->flags370 is set.
bool Function1182ed0(const Obj1182ed0* a_obj)
{
	// NOTE: original dereferences a_obj and sub18 without null checks.
	return (a_obj->sub18->flags370 & 0x01u) != 0u;
}
