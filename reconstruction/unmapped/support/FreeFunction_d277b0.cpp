// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd277b0 Functiond277b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_d277b0.h"

// Returns whether bit 31 of the flags word at offset 0x08 is set.
static inline bool HasNullFlagd277b0(const Objd277b0* a_obj)
{
	return a_obj->isNull08 != 0u;
}

// Returns null when bit 31 of the flags word at offset 0x08 is set, otherwise returns ptr00.
void* Functiond277b0(const Objd277b0* a_obj)
{
	if (HasNullFlagd277b0(a_obj)) {
		return nullptr;
	}
	return a_obj->ptr00;
}
