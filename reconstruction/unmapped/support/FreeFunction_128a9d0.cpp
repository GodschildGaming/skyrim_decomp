// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128a9d0 Function128a9d0
// Adapted bodies: none
#include "FreeFunction_128a9d0.h"

// Returns true when both 64-bit fields of a_lhs and a_rhs are equal.
bool Function128a9d0(const Pair128a9d0* a_lhs, const Pair128a9d0* a_rhs)
{
    return a_lhs->first00 == a_rhs->first00 && a_lhs->second08 == a_rhs->second08;
}
