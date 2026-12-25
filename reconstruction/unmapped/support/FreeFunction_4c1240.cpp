// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x4c1240 Function4c1240
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_4c1240.h"

// Writes the end pointer of data08 (or null when count18 is zero) into a_out.
OutPtr4c1240* Function4c1240(const Span4c1240* a_span, OutPtr4c1240* a_out)
{
	const std::uint32_t count = a_span->count18;
	if (count == 0u) {
		a_out->ptr00 = nullptr;
		return a_out;
	}
	a_out->ptr00 = a_span->data08 + count;
	return a_out;
}
