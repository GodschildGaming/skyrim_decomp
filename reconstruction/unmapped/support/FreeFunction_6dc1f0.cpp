// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x6dc1f0 Function6dc1f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_6dc1f0.h"

// Resets Obj6dc1f0 fields to defaults (field08 = 1, field20 = 0x10000, others 0).
void Function6dc1f0(Obj6dc1f0* a_obj)
{
	a_obj->field08 = 1u;
	a_obj->field10 = 0u;
	a_obj->field18 = 0u;
	a_obj->flag24 = 0u;
	a_obj->field20 = 0x10000u;
}
