// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11a1ef0 Function11a1ef0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_11a1ef0.h"

// Copies val74, val78, and byte7C out when all pointers are non-null and bit 0x100 is set.
std::uint32_t Function11a1ef0(
	const void*       a_unused,
	const Obj11a1ef0* a_obj,
	std::uint32_t*    a_out0,
	std::uint32_t*    a_out1,
	std::uint32_t*    a_out2)
{
	if (!a_unused || !a_obj || (a_obj->flags08 & 0x100u) == 0u || !a_out0 || !a_out1 || !a_out2) {
		return 0u;
	}
	*a_out0 = a_obj->val74;
	*a_out1 = a_obj->val78;
	*a_out2 = a_obj->byte7C;
	return 0x100u;
}
