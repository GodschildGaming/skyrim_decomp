// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x4513f0 Function4513f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_4513f0.h"

// Copies five fields from a_src to a_dst when they differ and returns a_dst.
Obj4513f0* Function4513f0(Obj4513f0* a_dst, const Obj4513f0* a_src)
{
	if (a_dst != a_src) {
		a_dst->field10 = a_src->field10;
		a_dst->field18 = a_src->field18;
		a_dst->field24 = a_src->field24;
		a_dst->field20 = a_src->field20;
		a_dst->field2C = a_src->field2C;
	}
	return a_dst;
}
