// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223360 Function223360
// Adapted bodies: none.
#include "FreeFunction_223360.h"

// Orders two 16-bit pairs by hi02 ascending, then lo00 ascending.
bool Function223360(const Pair223360* a_lhs, const Pair223360* a_rhs)
{
    if (a_lhs->hi02 < a_rhs->hi02) {
        return true;
    }
    if (a_lhs->hi02 <= a_rhs->hi02 && a_lhs->lo00 < a_rhs->lo00) {
        return true;
    }
    return false;
}
