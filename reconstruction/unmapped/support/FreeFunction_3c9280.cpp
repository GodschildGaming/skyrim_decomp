// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3c9280 Function3c9280
// Adapted bodies: none.
#include "FreeFunction_3c9280.h"

// Compares two 16-byte pairs for equality.
// NOTE: original dereferences both pointers without null checks.
bool Function3c9280(const Pair_3c9280* a_lhs, const Pair_3c9280* a_rhs)
{
    return a_lhs->low00 == a_rhs->low00 && a_lhs->high08 == a_rhs->high08;
}
