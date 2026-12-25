// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe670a0 Functione670a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_e670a0.h"

// Dispatches targetA0 to gServicee670a0's virtual slot at offset 0x60 when kind99 exceeds 0x0E.
void Functione670a0(const Obje670a0* a_obj)
{
	if (a_obj->kind99 > 0x0Eu) {
		gServicee670a0->Slot60(a_obj->targetA0);
	}
}
