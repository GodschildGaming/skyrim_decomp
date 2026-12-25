// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xcf2ed0 Functioncf2ed0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_cf2ed0.h"

// Writes data00 - 1 (or null when count10 is zero) into a_out and returns a_out.
OutPtrcf2ed0* Functioncf2ed0(const Spancf2ed0* a_span, OutPtrcf2ed0* a_out)
{
	if (a_span->count10 == 0u) {
		a_out->ptr00 = nullptr;
		return a_out;
	}
	a_out->ptr00 = a_span->data00 - 1;
	return a_out;
}
