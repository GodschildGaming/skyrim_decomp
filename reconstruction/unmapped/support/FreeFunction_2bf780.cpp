// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2bf780 Function2bf780
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2bf780.h"

// Sets or clears bit 19 (0x80000) in flags10 when bit 0 of caps40 is set.
void Function2bf780(Obj2bf780* a_obj, bool a_enable)
{
	if ((a_obj->caps40 & 0x01u) != 0u) {
		const std::uint32_t flags = a_obj->flags10;
		a_obj->flags10 = a_enable ? (flags | 0x80000u) : (flags & ~0x80000u);
	}
}
