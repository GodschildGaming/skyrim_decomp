// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x155c670 Function155c670
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_155c670.h"

// Stores a_value to three global floats and its square to a fourth.
void Function155c670(float a_value)
{
	gValueA155c670 = a_value;
	gValueB155c670 = a_value;
	gValueC155c670 = a_value;
	gValueSq155c670 = a_value * a_value;
}
