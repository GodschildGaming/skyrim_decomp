// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x5d3e10 Function5d3e10
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_5d3e10.h"

// Clears ptr00, field10, and field18, initializes value08 from gDefault5d3e10, and returns a_obj.
Obj5d3e10* Function5d3e10(Obj5d3e10* a_obj)
{
	a_obj->ptr00 = nullptr;
	a_obj->value08 = gDefault5d3e10;
	a_obj->field10 = 0u;
	a_obj->field18 = 0u;
	return a_obj;
}
