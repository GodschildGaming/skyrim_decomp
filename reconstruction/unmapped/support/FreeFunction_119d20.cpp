// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119d20 Function119d20
// Adapted bodies: none.
#include "FreeFunction_119d20.h"

// Expand opposite edges by the horizontal and vertical margins.
Rect_119d20* Function119d20(Rect_119d20* rect, float dx, float dy)
{
    rect->left -= dx;
    rect->right += dx;
    rect->top -= dy;
    rect->bottom += dy;
    return rect;
}
