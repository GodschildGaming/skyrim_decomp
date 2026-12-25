// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1277ef0 Function1277ef0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1277ef0.h"

// Copies a_src->text00 (or kEmpty1277ef0 when null) into a_out->text00 and returns a_out.
Ptr1277ef0* Function1277ef0(Ptr1277ef0* a_out, const Ptr1277ef0* a_src)
{
	a_out->text00 = (a_src->text00 == nullptr) ? kEmpty1277ef0 : a_src->text00;
	return a_out;
}
