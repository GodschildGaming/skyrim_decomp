// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119da0 Function119da0
// Adapted bodies: none.
#include "FreeFunction_119da0.h"

// Translate both corners by the same displacement.
Rect119da0* Function119da0(Rect119da0* rect, float dx, float dy)
{
    rect->left += dx;
    rect->right += dx;
    rect->top += dy;
    rect->bottom += dy;
    return rect;
}
