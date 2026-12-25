// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1388e0 Function1388e0
// Adapted bodies: none
#include "FreeFunction_1388e0.h"

// Populate a_out rectangle edges from origin (a_x, a_y) and dimensions in a_size.
void Function1388e0(Rect1388e0* a_out, float a_x, float a_y, const Size1388e0* a_size)
{
    const float bottom = a_y + a_size->height;
    const float right = a_x + a_size->width;
    a_out->left = a_x;
    a_out->top = a_y;
    a_out->bottom = bottom;
    a_out->right = right;
}
