// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87040 Functiona87040
// Adapted bodies: none
#include "FreeFunction_a87040.h"

// Compare flag08 on a_rhs when a_lhs->flag08 is true; otherwise compare value00 for equality.
bool Functiona87040(const EntryA87040* a_lhs, const EntryA87040* a_rhs)
{
    if (a_lhs->flag08) {
        return a_rhs->flag08;
    }
    return a_lhs->value00 == a_rhs->value00;
}
