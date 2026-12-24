// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c690 Function12c690
// CI hash: 0x12c690 ?Function12c690@@YAPEAURect_12c690@@PEAU1@PEBUPoint_12c690@@@Z
// Adapted bodies: none.
#include "FreeFunction_12c690.h"

// Translate both corners by the same displacement.
Rect_12c690* Function12c690(Rect_12c690* rect, const Point_12c690* offset)
{
    const float x = offset->x;
    const float y = offset->y;
    rect->left = x + rect->left;
    rect->right = x + rect->right;
    rect->top = y + rect->top;
    rect->bottom = y + rect->bottom;
    return rect;
}
