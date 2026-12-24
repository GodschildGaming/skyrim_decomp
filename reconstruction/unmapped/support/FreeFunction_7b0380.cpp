// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7b0380 Function7b0380
// CI hash: 0x7b0380 ?Function7b0380@@YAXPEAUBounds_7b0380@@@Z
// Adapted bodies: none.
#include "FreeFunction_7b0380.h"

// Clear the active flag and reset both corners to the default point.
void Function7b0380(Bounds_7b0380* bounds)
{
    bounds->active = false;
    bounds->left = g_x_7b0380;
    bounds->top = g_y_7b0380;
    bounds->right = g_x_7b0380;
    bounds->bottom = g_y_7b0380;
}
