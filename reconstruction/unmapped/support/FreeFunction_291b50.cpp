// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x291b50 Function291b50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_291b50.h"

// Returns the absolute value of a signed 32-bit integer.
static inline std::int32_t AbsInt291b50(std::int32_t a_val)
{
	return (a_val < 0) ? -a_val : a_val;
}

// Returns true when (a_x, a_y) lies in the ring between the inner and outer grid spans.
bool Function291b50(std::int32_t a_x, std::int32_t a_y)
{
	const std::int32_t dx = AbsInt291b50(a_x - g_tes291b50->xB0);
	const std::int32_t dy = AbsInt291b50(a_y - g_tes291b50->yB4);
	const std::int32_t outerHalf = g_outerSpan291b50 >> 1;
	if (dx > outerHalf || dy > outerHalf) {
		return false;
	}
	const std::int32_t innerHalf = g_innerSpan291b50 >> 1;
	return dx > innerHalf || dy > innerHalf;
}
