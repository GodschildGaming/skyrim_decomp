// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2ad2a0 Function2ad2a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_2ad2a0.h"

// Sets or clears bit 10 (0x400) in flags28 according to a_enable.
void Function2ad2a0(Obj2ad2a0* a_obj, bool a_enable)
{
	const std::uint32_t flags = a_obj->flags28;
	a_obj->flags28 = a_enable ? (flags | 0x400u) : (flags & ~0x400u);
}
