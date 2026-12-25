// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51c830 Function51c830
// Adapted bodies: none
#include "FreeFunction_51c830.h"

// Copies the active scalar fields from a_src into a_dst and returns a_dst.
Record51c830* Function51c830(Record51c830* a_dst, const Record51c830* a_src)
{
    a_dst->b00 = a_src->b00;
    a_dst->w02 = a_src->w02;
    a_dst->w04 = a_src->w04;
    a_dst->d08 = a_src->d08;
    a_dst->d0C = a_src->d0C;
    a_dst->d10 = a_src->d10;
    return a_dst;
}
