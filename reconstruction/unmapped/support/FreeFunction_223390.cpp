// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223390 Function223390
// Adapted bodies: none
#include "FreeFunction_223390.h"

// Returns true when lhs is less than or equal to rhs ordered by high02 then low00.
bool Function223390(const Pair223390* lhs, const Pair223390* rhs)
{
    if (lhs->high02 < rhs->high02)
    {
        return true;
    }
    if (lhs->high02 <= rhs->high02 && lhs->low00 <= rhs->low00)
    {
        return true;
    }
    return false;
}
