// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2233f0 Function2233f0
// Adapted bodies: none
#include "FreeFunction_2233f0.h"

// Return true when (a_lhs->hi02, a_lhs->lo00) is greater than or equal to (a_rhs->hi02, a_rhs->lo00).
bool Function2233f0(const Pair2233f0* a_lhs, const Pair2233f0* a_rhs)
{
    if (a_lhs->hi02 >= a_rhs->hi02) {
        if (a_lhs->hi02 > a_rhs->hi02) {
            return true;
        }
        if (a_lhs->lo00 >= a_rhs->lo00) {
            return true;
        }
    }
    return false;
}
