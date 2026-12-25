// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xceb560 Functionceb560
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_ceb560.h"

// Installs kVtableceb560 on a_obj, clears gInstanceceb560, and tears down inner08 via Helperceb4a0.
void Functionceb560(Objceb560* a_obj)
{
	a_obj->vtable00 = kVtableceb560;
	gInstanceceb560 = nullptr;
	Helperceb4a0(&a_obj->inner08);
}
