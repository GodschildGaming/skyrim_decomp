// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x223320 Function223320
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_223320.h"

// Returns true when both 16-bit fields of a_lhs equal those of a_rhs.
bool Function223320(const Pair223320* a_lhs, const Pair223320* a_rhs)
{
	return a_lhs->first00 == a_rhs->first00 && a_lhs->second02 == a_rhs->second02;
}
