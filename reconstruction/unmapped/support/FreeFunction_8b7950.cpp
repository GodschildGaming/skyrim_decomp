// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b7950 Function8b7950
// Adapted bodies: none.
#include "FreeFunction_8b7950.h"

// Store the bounds and both triples in the pair.
void Function8b7950(Pair8b7950* pair, float upper, float lower,
                    const Triple8b7950& first, const Triple8b7950& second)
{
    pair->upper = upper;
    pair->lower = lower;
    pair->first.x = first.x;
    pair->first.y = first.y;
    pair->first.z = first.z;
    pair->second.x = second.x;
    pair->second.y = second.y;
    pair->second.z = second.z;
}
