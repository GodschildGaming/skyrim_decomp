// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa7bd90 Functiona7bd90
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_a7bd90.h"

// Initializes an Obja7bd90 with a_value, low08 set to 3, bit 0x100 cleared, and zeroed trailing fields.
Obja7bd90* Functiona7bd90(Obja7bd90* a_obj, double a_value)
{
	a_obj->value00 = a_value;
	a_obj->low08 = 3u;
	a_obj->flags08 &= 0xFFFFFEFFu;
	a_obj->field10 = 0u;
	a_obj->field18 = 0u;
	a_obj->field20 = 0u;
	return a_obj;
}
