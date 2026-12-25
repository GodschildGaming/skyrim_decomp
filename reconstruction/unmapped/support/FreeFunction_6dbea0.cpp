// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x6dbea0 Function6dbea0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_6dbea0.h"

// Writes data00 (or null when count10 is zero) into a_out and returns a_out.
OutPtr6dbea0* Function6dbea0(const Span6dbea0* a_span, OutPtr6dbea0* a_out)
{
	if (a_span->count10 == 0u) {
		a_out->ptr00 = nullptr;
		return a_out;
	}
	a_out->ptr00 = a_span->data00;
	return a_out;
}
