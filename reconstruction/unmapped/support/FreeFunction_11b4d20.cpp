// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b4d20 Function11b4d20
// Adapted bodies: none
#include "FreeFunction_11b4d20.h"

// Returns true if a_lhs is null, false if a_rhs is null, else a_lhs->value0C > a_rhs->value0C.
bool Function11b4d20(void* a_unused, const Item_11b4d20* a_lhs, const Item_11b4d20* a_rhs)
{
    (void)a_unused;
    if (!a_lhs) {
        return true;
    }
    if (!a_rhs) {
        return false;
    }
    return a_lhs->value0C > a_rhs->value0C;
}
