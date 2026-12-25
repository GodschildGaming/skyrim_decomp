// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x78eec0 Function78eec0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_78eec0.h"

// Stores a_valueA and a_valueB into entries08[a_index].
void Function78eec0(Obj78eec0* a_obj, std::uint32_t a_index, float a_valueA, float a_valueB)
{
	a_obj->entries08[a_index].valueA00 = a_valueA;
	a_obj->entries08[a_index].valueB08 = a_valueB;
}
