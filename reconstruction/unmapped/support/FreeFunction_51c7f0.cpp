// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51c7f0 Function51c7f0
// Adapted bodies: none
#include "FreeFunction_51c7f0.h"

// Copies the active scalar fields from a_src to a_dst and returns a_dst.
Obj51c7f0* Function51c7f0(Obj51c7f0* a_dst, const Obj51c7f0* a_src)
{
    a_dst->f00 = a_src->f00;
    a_dst->f02 = a_src->f02;
    a_dst->f04 = a_src->f04;
    a_dst->f08 = a_src->f08;
    a_dst->f0C = a_src->f0C;
    a_dst->f10 = a_src->f10;
    return a_dst;
}
