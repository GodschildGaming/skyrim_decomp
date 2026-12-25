// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1387d0 Function1387d0
// Adapted bodies: none
#include "FreeFunction_1387d0.h"

// Writes origin (a_x, a_y) and endpoint (a_x + a_size->x, a_y + a_size->y) into a_out.
Rect_1387d0* Function1387d0(Rect_1387d0* a_out, float a_x, float a_y, const Vec2_1387d0* a_size)
{
    const float y1 = a_y + a_size->y;
    const float x1 = a_x + a_size->x;
    a_out->x0 = a_x;
    a_out->y0 = a_y;
    a_out->y1 = y1;
    a_out->x1 = x1;
    return a_out;
}
