// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1fc400 Function1fc400
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1fc400.h"

// Three-way compares two unsigned 32-bit values, returning 1, -1, or 0.
std::int32_t Function1fc400(const std::uint32_t* a_lhs, const std::uint32_t* a_rhs)
{
	const std::uint32_t lhs = *a_lhs;
	if (lhs > *a_rhs) {
		return 1;
	}
	return (lhs < *a_rhs) ? -1 : 0;
}
