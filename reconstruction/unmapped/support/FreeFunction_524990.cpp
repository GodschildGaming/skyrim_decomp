// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x524990 Function524990
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_524990.h"

// Writes the end pointer of the inline-or-heap element array (or null when empty) into *a_out.
Elem524990** Function524990(Obj524990* a_obj, Elem524990** a_out)
{
	const std::uint32_t count = a_obj->count78;
	if (count == 0u) {
		*a_out = nullptr;
		return a_out;
	}
	Elem524990* const base = (a_obj->flags00 < 0) ? a_obj->inline08 : a_obj->heap08;
	*a_out = base + count;
	return a_out;
}
