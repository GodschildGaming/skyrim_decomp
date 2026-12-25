// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x14ba10 Function14ba10
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_14ba10.h"

// Replaces value188 with its absolute value in place.
void Function14ba10(Obj14ba10* a_obj)
{
	const std::int32_t value = a_obj->value188;
	a_obj->value188 = (value < 0) ? -value : value;
}
