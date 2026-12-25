// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xdd48f0 Functiondd48f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_dd48f0.h"

// Toggles sub18->flag28 when it equals a_expected, then invokes the virtual slot at offset 0xF8.
void Functiondd48f0(Objdd48f0* a_obj, bool a_expected)
{
	Subdd48f0* sub = a_obj->sub18;
	if (sub->flag28 == a_expected) {
		sub->flag28 = !sub->flag28;
		a_obj->SlotF8();
	}
}
