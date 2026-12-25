// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd03880 Functiond03880
// Adapted bodies: none
#include "FreeFunction_d03880.h"

// Returns the 2D cross product ax00 * by10 - ay04 * bx0C from a_pair.
// NOTE: original dereferences a_pair without a null check.
float Functiond03880(const Pair2D_d03880* a_pair)
{
    return (a_pair->by10 * a_pair->ax00) - (a_pair->bx0C * a_pair->ay04);
}
