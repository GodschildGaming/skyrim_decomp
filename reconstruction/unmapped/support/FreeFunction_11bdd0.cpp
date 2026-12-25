// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11bdd0 Function11bdd0
// Adapted bodies: none
#include "FreeFunction_11bdd0.h"

// Copy three bytes from a_src to a_dst and return a_dst.
Triple11bdd0* Function11bdd0(Triple11bdd0* a_dst, const Triple11bdd0* a_src)
{
    a_dst->byte0 = a_src->byte0;
    a_dst->byte1 = a_src->byte1;
    a_dst->byte2 = a_src->byte2;
    return a_dst;
}
