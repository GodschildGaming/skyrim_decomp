// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x145080 Function145080
// Adapted bodies: none
#include "FreeFunction_145080.h"

// Adds a_dx to value08 and a_dy to value14 on a_pair and returns a_pair.
// NOTE: original dereferences a_pair without a null check.
Pair_145080* Function145080(Pair_145080* a_pair, float a_dx, float a_dy)
{
    a_pair->value08 += a_dx;
    a_pair->value14 += a_dy;
    return a_pair;
}
