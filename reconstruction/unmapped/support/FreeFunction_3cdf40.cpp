// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3cdf40 Function3cdf40
// Adapted bodies: none
#include "FreeFunction_3cdf40.h"

// Packs fields from a_src into a_dst and returns a_dst.
Dst_3cdf40* Function3cdf40(Dst_3cdf40* a_dst, const Src_3cdf40* a_src)
{
    a_dst->a04 = a_src->a00;
    a_dst->b06 = a_src->b02;
    a_dst->c00 = a_src->c04;
    a_dst->d07 = a_src->d08;
    return a_dst;
}
