// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133070 Function133070
// Adapted bodies: none
#include "FreeFunction_133070.h"

// Compute the area of a_rect as height multiplied by width.
float Function133070(const Rect133070* a_rect)
{
    return (a_rect->bottom - a_rect->top) * (a_rect->right - a_rect->left);
}
