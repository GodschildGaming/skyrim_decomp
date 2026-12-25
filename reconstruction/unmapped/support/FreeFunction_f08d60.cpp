// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf08d60 Functionf08d60
// Adapted bodies: none
#include "FreeFunction_f08d60.h"

// Returns true when both first08 and second0A equal 0xFFFF.
bool Functionf08d60(const Pair_f08d60* a_pair)
{
    return a_pair->first08 == 0xFFFFu && a_pair->second0A == 0xFFFFu;
}
