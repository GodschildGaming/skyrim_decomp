// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2e3c60 Function2e3c60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2e3c60.h"

// Sets or clears bit 9 (0x200) in flags10 when child40 has type1A equal to 0x24.
void Function2e3c60(Obj2e3c60* a_obj, bool a_enable)
{
	if (a_obj->child40->type1A == 0x24u) {
		const std::uint32_t flags = a_obj->flags10;
		a_obj->flags10 = a_enable ? (flags | 0x200u) : (flags & ~0x200u);
	}
}
