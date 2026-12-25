// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x186c Function186c
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_186c.h"

// Copies kDefault186c into a_out, replaces code00 with zero-extended a_code, and returns a_out.
Obj186c* Function186c(Obj186c* a_out, std::uint16_t a_code)
{
	// Copy 16-byte default template with unaligned integer vector load and store.
	const __m128i defaults = _mm_loadu_si128(&kDefault186c.raw00);
	// Write 16-byte default template to output buffer before updating code00.
	_mm_storeu_si128(&a_out->raw00, defaults);
	a_out->code00 = a_code;
	return a_out;
}
