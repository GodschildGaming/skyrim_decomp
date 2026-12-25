// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x288f10 Function288f10
// Adapted bodies: none.
#include "FreeFunction_288f10.h"

// Copies and repacks fields from a_src into a_dst and returns a_dst.
Dst_288f10* Function288f10(Dst_288f10* a_dst, const Src_288f10* a_src)
{
    a_dst->field08 = a_src->field10;
    a_dst->field00 = a_src->field04;
    a_dst->field10 = a_src->field00;
    a_dst->field12 = a_src->field08;
    return a_dst;
}
