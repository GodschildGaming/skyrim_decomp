// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a21d0 Function11a21d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a21d0.h"

// Writes byte30 to *a_out when all pointers are non-null and bit 0x800 is set in flags08.
std::uint32_t Function11a21d0(
	const void*       a_unused,
	const Obj11a21d0* a_obj,
	std::uint32_t*    a_out)
{
	if (!a_unused || !a_obj || (a_obj->flags08 & 0x800u) == 0u || !a_out) {
		return 0u;
	}
	*a_out = a_obj->byte30;
	return 0x800u;
}
