// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x7383d0 Function7383d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_7383d0.h"

// Copies field48 and field4C from a_src to a_dst, then forwards both to Helperef7cf0.
void Function7383d0(const Obj7383d0* a_src, Obj7383d0* a_dst)
{
	a_dst->field48 = a_src->field48;
	a_dst->field4C = a_src->field4C;
	Helperef7cf0(a_src, a_dst);
}
