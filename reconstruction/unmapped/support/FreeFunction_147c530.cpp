// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x147c530 Function147c530
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_147c530.h"

// Initializes Obj147c530 with kVtable147c530 and owner08, then returns a_obj.
Obj147c530* Function147c530(Obj147c530* a_obj, void* a_owner)
{
	a_obj->owner08 = a_owner;
	a_obj->vtable00 = kVtable147c530;
	return a_obj;
}
