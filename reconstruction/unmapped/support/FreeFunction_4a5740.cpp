// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a5740 Function4a5740
// Adapted bodies: none
#include "FreeFunction_4a5740.h"

// Returns true if a_rhs is null or differs from a_lhs in any compared byte or id08 field.
bool Function4a5740(const Item4a5740* a_lhs, const Item4a5740* a_rhs)
{
    if (a_rhs == nullptr) {
        return true;
    }
    return a_lhs->b1 != a_rhs->b1 ||
           a_lhs->b0 != a_rhs->b0 ||
           a_lhs->b2 != a_rhs->b2 ||
           a_lhs->b3 != a_rhs->b3 ||
           a_lhs->b4 != a_rhs->b4 ||
           a_lhs->id08 != a_rhs->id08;
}
