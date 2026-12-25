// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x127d70 Function127d70
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_127d70.h"

// Assigns and increments gNextId127d70 into a_obj->id20, then returns a_obj->result10.
void* Function127d70(Obj127d70* a_obj)
{
	const std::uint64_t next = gNextId127d70;
	a_obj->id20 = next;
	gNextId127d70 = next + 1u;
	return a_obj->result10;
}
