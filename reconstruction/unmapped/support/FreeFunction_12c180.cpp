// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c180 Function12c180
// Adapted bodies: none
#include "FreeFunction_12c180.h"

// Adds dx and dy to vec->x and vec->y and returns vec.
Vec2f12c180* Function12c180(Vec2f12c180* vec, float dx, float dy)
{
    vec->x += dx;
    vec->y += dy;
    return vec;
}
