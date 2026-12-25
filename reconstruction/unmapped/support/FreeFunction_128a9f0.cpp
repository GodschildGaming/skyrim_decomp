// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128a9f0 Function128a9f0
// Adapted bodies: none
#include "FreeFunction_128a9f0.h"

// Returns true when either 64-bit field of a_lhs differs from a_rhs.
// NOTE: assumes a_lhs and a_rhs are non-null.
bool Function128a9f0(const Pair128a9f0* a_lhs, const Pair128a9f0* a_rhs)
{
    return a_lhs->first00 != a_rhs->first00 || a_lhs->second08 != a_rhs->second08;
}
