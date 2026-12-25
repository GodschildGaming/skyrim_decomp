// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119d80 Function119d80
// Adapted bodies: none.
#include "FreeFunction_119d80.h"

// Adds a_delta to both first00 and second08 and returns a_pair.
Pair_119d80* Function119d80(Pair_119d80* a_pair, float a_delta)
{
    a_pair->first00 += a_delta;
    a_pair->second08 += a_delta;
    return a_pair;
}
