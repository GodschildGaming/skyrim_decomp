// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141cbe0 Function141cbe0
// Adapted bodies: none.
#include "FreeFunction_141cbe0.h"

// Copies four 64-bit fields from a_src into a_dst and returns a_dst.
Block32_141cbe0* Function141cbe0(Block32_141cbe0* a_dst, const Block32_141cbe0* a_src)
{
    a_dst->q0 = a_src->q0;
    a_dst->q1 = a_src->q1;
    a_dst->q2 = a_src->q2;
    a_dst->q3 = a_src->q3;
    return a_dst;
}
