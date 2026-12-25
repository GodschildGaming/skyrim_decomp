// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xcf3050 Functioncf3050
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_cf3050.h"

// Writes the end pointer of data00 (or null when count10 is zero) into a_out.
OutPtrcf3050* Functioncf3050(const Spancf3050* a_span, OutPtrcf3050* a_out)
{
	const std::uint32_t count = a_span->count10;
	if (count == 0u) {
		a_out->ptr00 = nullptr;
		return a_out;
	}
	a_out->ptr00 = a_span->data00 + count;
	return a_out;
}
