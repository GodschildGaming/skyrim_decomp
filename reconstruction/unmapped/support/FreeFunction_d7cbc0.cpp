// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7cbc0 Functiond7cbc0
// Adapted bodies: none.
#include "FreeFunction_d7cbc0.h"

// Compares the nine 64-bit fields at offsets 0x10 through 0x50 for equality.
bool Functiond7cbc0(const Objd7cbc0* a_lhs, const Objd7cbc0* a_rhs)
{
    return a_lhs->f10 == a_rhs->f10 &&
           a_lhs->f18 == a_rhs->f18 &&
           a_lhs->f20 == a_rhs->f20 &&
           a_lhs->f28 == a_rhs->f28 &&
           a_lhs->f30 == a_rhs->f30 &&
           a_lhs->f38 == a_rhs->f38 &&
           a_lhs->f40 == a_rhs->f40 &&
           a_lhs->f48 == a_rhs->f48 &&
           a_lhs->f50 == a_rhs->f50;
}
