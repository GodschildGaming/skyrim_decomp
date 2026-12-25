// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a3b30 Function11a3b30
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a3b30.h"

// Writes a_value to entriesE0[a_index].byte18 when pointers are valid and a_index is in bounds.
void Function11a3b30(
	const void*  a_unused,
	Obj11a3b30*  a_obj,
	std::int32_t a_index,
	std::uint8_t a_value)
{
	if (!a_unused || !a_obj || a_index < 0 || a_index >= a_obj->countE8) {
		return;
	}
	a_obj->entriesE0[a_index].byte18 = a_value;
}
