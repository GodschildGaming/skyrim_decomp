// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x7bed10 Function7bed10
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_7bed10.h"

// Evaluates a boolean flag from obj based on state68.
bool Function7bed10(const Obj7bed10* a_obj)
{
	switch (a_obj->state68) {
	case -1:
		return false;
	case 0:
		return a_obj->flag47;
	case 1:
	case 2:
	case 3:
		return a_obj->flag45;
	default:
		return true;
	}
}
