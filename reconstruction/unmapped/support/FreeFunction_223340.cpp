// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x223340 Function223340
// Adapted bodies: none
#include "FreeFunction_223340.h"

// Returns true when either field of lhs differs from rhs.
bool Function223340(const Pair223340* lhs, const Pair223340* rhs)
{
    if (lhs->first != rhs->first) {
        return true;
    }
    if (lhs->second != rhs->second) {
        return true;
    }
    return false;
}
