// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1072120 Function1072120
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1072120.h"

// Stores a_value into the float at offset 0x248 + a_index * 0x40 of a_obj.
void Function1072120(Obj1072120* a_obj, std::int32_t a_index, float a_value)
{
	a_obj->slots248[a_index].value00 = a_value;
}
