// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd70750 Functiond70750
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_d70750.h"

// Initializes first00, second10, and clears flag08, then returns a_obj.
Objd70750* Functiond70750(Objd70750* a_obj, void* a_first, void* a_second)
{
	a_obj->flag08 = 0u;
	a_obj->second10 = a_second;
	a_obj->first00 = a_first;
	return a_obj;
}
