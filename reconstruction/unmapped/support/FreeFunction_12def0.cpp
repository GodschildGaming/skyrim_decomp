// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12def0 Function12def0
// Adapted bodies: none.
#include "FreeFunction_12def0.h"

// Expand all four edges by the same margin.
Bounds_12def0* Function12def0(Bounds_12def0* bounds, float margin)
{
    bounds->left -= margin;
    bounds->right += margin;
    bounds->top -= margin;
    bounds->bottom += margin;
    return bounds;
}
