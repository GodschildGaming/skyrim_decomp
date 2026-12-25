// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa819b0 Functiona819b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_a819b0.h"

// Copies value00 and flag08 from a_src to a_dst.
void Functiona819b0(Obja819b0* a_dst, const Obja819b0* a_src)
{
	a_dst->value00 = a_src->value00;
	a_dst->flag08 = a_src->flag08;
}
