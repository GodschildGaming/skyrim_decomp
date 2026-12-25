// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2233c0 Function2233c0
// Adapted bodies: none
#include "FreeFunction_2233c0.h"

// Returns true when (high02, low00) of a_lhs is strictly greater than a_rhs.
// NOTE: assumes a_lhs and a_rhs are non-null.
bool Function2233c0(const Pair2233c0* a_lhs, const Pair2233c0* a_rhs)
{
    if (a_lhs->high02 >= a_rhs->high02 && (a_lhs->high02 > a_rhs->high02 || a_lhs->low00 > a_rhs->low00)) {
        return true;
    }
    return false;
}
