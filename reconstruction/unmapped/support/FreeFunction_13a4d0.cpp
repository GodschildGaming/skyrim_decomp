// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13a4d0 Function13a4d0
// Adapted bodies: none
#include "FreeFunction_13a4d0.h"

// Sets endX08 and endY0C to (a_width + x00) and (a_height + y04).
void Function13a4d0(Rect_13a4d0* a_rect, float a_width, float a_height)
{
    a_rect->endX08 = a_width + a_rect->x00;
    a_rect->endY0C = a_height + a_rect->y04;
}
