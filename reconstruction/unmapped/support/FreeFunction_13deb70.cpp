// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13deb70 Function13deb70
// Adapted bodies: none
#include "FreeFunction_13deb70.h"

// Copies four 64-bit fields from a_src to a_dst and returns a_dst.
Block_13deb70* Function13deb70(Block_13deb70* a_dst, const Block_13deb70* a_src)
{
    a_dst->field00 = a_src->field00;
    a_dst->field08 = a_src->field08;
    a_dst->field10 = a_src->field10;
    a_dst->field18 = a_src->field18;
    return a_dst;
}
