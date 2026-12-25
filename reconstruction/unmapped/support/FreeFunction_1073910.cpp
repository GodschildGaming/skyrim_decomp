// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1073910 Function1073910
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1073910.h"

// Clears field30, sets field38 to -1, and returns a_obj.
Obj1073910* Function1073910(Obj1073910* a_obj)
{
	a_obj->field30 = 0u;
	a_obj->field38 = -1;
	return a_obj;
}
