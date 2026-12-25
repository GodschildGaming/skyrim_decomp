// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xde05b0 Functionde05b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_de05b0.h"

// Restores both vtable pointers on a_obj and delegates base teardown to Helperddd750.
void Functionde05b0(Objde05b0* a_obj)
{
	a_obj->vtable00 = kVtableAde05b0;
	a_obj->vtable20 = kVtableBde05b0;
	Helperddd750(a_obj);
}
