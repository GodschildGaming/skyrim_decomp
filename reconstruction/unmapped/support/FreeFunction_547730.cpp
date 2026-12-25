// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x547730 Function547730
// Adapted bodies: none
#include "FreeFunction_547730.h"

// Copies the active fields of Obj547730 from a_src to a_dst and returns a_dst.
Obj547730* Function547730(Obj547730* a_dst, const Obj547730* a_src)
{
    a_dst->f00 = a_src->f00;
    a_dst->f08 = a_src->f08;
    a_dst->f10 = a_src->f10;
    a_dst->f14 = a_src->f14;
    a_dst->f18 = a_src->f18;
    return a_dst;
}
