// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa7b520 Functiona7b520
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_a7b520.h"

// Initializes an empty inline text buffer with capacity 15, sets value20, and sets flag24 to 1.
Obja7b520* Functiona7b520(Obja7b520* a_obj, std::uint32_t a_value)
{
	a_obj->size10 = 0u;
	a_obj->capacity18 = 15u;
	a_obj->text00[0] = '\0';
	a_obj->value20 = a_value;
	a_obj->flag24 = 1u;
	return a_obj;
}
