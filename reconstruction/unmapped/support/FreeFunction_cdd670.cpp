// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xcdd670 Functioncdd670
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_cdd670.h"

// Calls sub440->Slot10(a_out) when sub440 is non-null, otherwise clears *a_out.
void Functioncdd670(const Objcdd670* a_obj, void** a_out)
{
	Subcdd670* sub = a_obj->sub440;
	if (sub != nullptr) {
		sub->Slot10(a_out);
	} else {
		*a_out = nullptr;
	}
}
