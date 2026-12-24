// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ec200 Function15ec200
// CI hash: 0x15ec200 ?Function15ec200@@YAXPEAUBounds15ec200@@M@Z
// Adapted bodies: none.
#include "FreeFunction_15ec200.h"

// Shift both edges together to place their midpoint at the requested coordinate.
void Function15ec200(Bounds15ec200* bounds, float center)
{
    const float shift = center - (bounds->left + bounds->right) * 0.5f;
    bounds->left += shift;
    bounds->right += shift;
}
