// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11bdb0 Function11bdb0
// Adapted bodies: none
#include "FreeFunction_11bdb0.h"

// Copies the three byte fields from a_src into a_dst and returns a_dst.
Triple11bdb0* Function11bdb0(Triple11bdb0* a_dst, const Triple11bdb0* a_src)
{
    a_dst->b00 = a_src->b00;
    a_dst->b01 = a_src->b01;
    a_dst->b02 = a_src->b02;
    return a_dst;
}
