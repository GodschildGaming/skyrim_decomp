// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2e4890 Function2e4890
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2e4890.h"

// Sets or clears bit 0x40 in flags10 when child40 has type1A equal to 0x1D.
void Function2e4890(Obj2e4890* a_obj, bool a_enable)
{
	if (a_obj->child40->type1A == 0x1Du) {
		const std::uint32_t flags = a_obj->flags10;
		a_obj->flags10 = a_enable ? (flags | 0x40u) : (flags & ~0x40u);
	}
}
