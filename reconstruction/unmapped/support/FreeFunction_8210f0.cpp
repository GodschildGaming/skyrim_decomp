// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8210f0 Function8210f0
// Adapted bodies: none.
#include "FreeFunction_8210f0.h"

// Score the pair by state and proximity, falling back to mode three for an inactive first object.
int Function8210f0(void*, void* first, void* second)
{
    int score = -1000;
    if (!State8210f0(first))
        return Score8210f0(first, second, 3);
    if (State8210f0(second)) {
        float range = Range8210f0;
        if (DistanceSquared8210f0(first, second) < range * range)
            score = 1;
    }
    return score;
}
