// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x50a640 Function50a640
// Adapted bodies: none
#include "FreeFunction_50a640.h"

// Copy value00 and value08 from a_src to a_dst and return a_dst.
Entry50a640* Function50a640(Entry50a640* a_dst, const Entry50a640* a_src)
{
    a_dst->value00 = a_src->value00;
    a_dst->value08 = a_src->value08;
    return a_dst;
}
