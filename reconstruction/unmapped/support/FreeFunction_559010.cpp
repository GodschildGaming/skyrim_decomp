// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x559010 Function559010
// Adapted bodies: none
#include "FreeFunction_559010.h"

// Copies the three 32-bit fields from a_src to a_dst and returns a_dst.
// NOTE: original function does not check a_dst or a_src for null.
Triple_559010* Function559010(Triple_559010* a_dst, const Triple_559010* a_src)
{
    a_dst->x00 = a_src->x00;
    a_dst->y04 = a_src->y04;
    a_dst->z08 = a_src->z08;
    return a_dst;
}
