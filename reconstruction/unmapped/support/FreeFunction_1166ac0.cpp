// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1166ac0 Function1166ac0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1166ac0.h"

// Resets Obj1166ac0 fields to defaults (scale 1.0f, sentinels -1, field40 0) and returns a_obj.
Obj1166ac0* Function1166ac0(Obj1166ac0* a_obj)
{
	a_obj->scale10 = 1.0f;
	a_obj->field14 = -1;
	a_obj->field18 = -1;
	a_obj->field40 = 0u;
	a_obj->field20 = 0xFFFFFFFFu;
	return a_obj;
}
