// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdef5a0 Functiondef5a0
// CI hash: 0xdef5a0 ?Functiondef5a0@@YAXPEAXPEAUVectordef5a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_def5a0.h"

// Apply the weight to all three components and reset it to one.
void Functiondef5a0(void*, Vectordef5a0* value)
{
    const float weight = value->weight;
    value->weight = 1.0f;
    value->x = weight * value->x;
    value->y = weight * value->y;
    value->z = weight * value->z;
}
