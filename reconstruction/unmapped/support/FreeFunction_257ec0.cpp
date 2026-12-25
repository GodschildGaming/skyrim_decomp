// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x257ec0 Function257ec0
// Recipe: reconstruction/recipes/o2-fpfast.json

#include "FreeFunction_257ec0.h"

#include <cmath>

// Stores the absolute value of a_value into a_obj->value28.
void Function257ec0(Obj257ec0* a_obj, float a_value)
{
	a_obj->value28 = std::fabs(a_value);
}
