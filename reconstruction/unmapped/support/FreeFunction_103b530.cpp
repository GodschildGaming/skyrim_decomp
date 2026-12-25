// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x103b530 Function103b530
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_103b530.h"

// Scales a signed integer by a shift divided by 31744, handling signed magnitude mode.
std::int32_t Function103b530(std::int32_t a_val, std::int32_t a_shift, bool a_signedMode)
{
	if (a_signedMode) {
		const std::int32_t absVal = (a_val < 0) ? -a_val : a_val;
		std::int32_t       result = absVal;
		if (a_shift < 16) {
			result = (absVal << (a_shift - 1)) / 31744;
		}
		return (a_val < 0) ? -result : result;
	}
	if (a_shift >= 15) {
		return a_val;
	}
	return (a_val << a_shift) / 31744;
}
