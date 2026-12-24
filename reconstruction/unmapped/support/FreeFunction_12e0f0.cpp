// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12e0f0 Function12e0f0
// CI hash: 0x12e0f0 ?Function12e0f0@@YAXPEAUBounds12e0f0@@M@Z
// Adapted bodies: none.
#include "FreeFunction_12e0f0.h"

// Shift both horizontal edges to center the interval.
void Function12e0f0(Bounds12e0f0* bounds, float center)
{
    const float shift = center - (bounds->left + bounds->right) * 0.5f;
    bounds->left += shift;
    bounds->right += shift;
}
