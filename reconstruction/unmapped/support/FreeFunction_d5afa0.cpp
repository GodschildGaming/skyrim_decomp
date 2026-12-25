// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xd5afa0 Functiond5afa0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_d5afa0.h"

// Dispatches a_obj->target00 to gServiced5afa0's virtual slot at offset 0x60.
void Functiond5afa0(const Objd5afa0* a_obj)
{
	// NOTE: original dereferences a_obj and gServiced5afa0 without null checks.
	gServiced5afa0->Slot60(a_obj->target00);
}
