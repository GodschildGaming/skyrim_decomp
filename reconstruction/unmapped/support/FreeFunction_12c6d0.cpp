// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c6d0 Function12c6d0
// Adapted bodies: none
#include "FreeFunction_12c6d0.h"

// Negate both components of a_in and store the result in a_out.
Vec2F12c6d0* Function12c6d0(const Vec2F12c6d0* a_in, Vec2F12c6d0* a_out)
{
    a_out->x = -a_in->x;
    a_out->y = -a_in->y;
    return a_out;
}
