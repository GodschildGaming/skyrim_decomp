// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x14b9a0 Function14b9a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_14b9a0.h"

// Steps value188 away from zero by 1 (-1 if negative, +1 otherwise).
void Function14b9a0(Obj14b9a0* a_obj)
{
	const std::int32_t value = a_obj->value188;
	a_obj->value188 = value + ((value < 0) ? -1 : 1);
}
