// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x10c2d0 Function10c2d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_10c2d0.h"

#include <cstring>

// Compares two null-terminated byte strings lexicographically, returning -1, 0, or 1.
std::int32_t Function10c2d0(const char* a_lhs, const char* a_rhs)
{
	return std::strcmp(a_lhs, a_rhs);
}
