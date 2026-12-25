// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138db40 Function138db40
// Adapted bodies: none
#include "FreeFunction_138db40.h"

// Moves the four 64-bit fields from a_src into a_dst and zeroes q10 and q18 on a_src.
Block138db40* Function138db40(Block138db40* a_dst, Block138db40* a_src)
{
    a_dst->q00 = a_src->q00;
    a_dst->q08 = a_src->q08;
    a_dst->q10 = a_src->q10;
    a_dst->q18 = a_src->q18;
    a_src->q10 = 0;
    a_src->q18 = 0;
    return a_dst;
}
