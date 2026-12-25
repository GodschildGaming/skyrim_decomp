// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x259220 Function259220
// Adapted bodies: none
#include "FreeFunction_259220.h"

// Copies x00 and y04 from a_src into a_dst, sets z08 to zero, and returns a_dst.
Vec3_259220* Function259220(const Vec2_259220* a_src, Vec3_259220* a_dst)
{
    a_dst->x00 = a_src->x00;
    a_dst->y04 = a_src->y04;
    a_dst->z08 = 0u;
    return a_dst;
}
