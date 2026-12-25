// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3af1a0 Function3af1a0
// Adapted bodies: none
#include "FreeFunction_3af1a0.h"

// Copies field00 and flag08 from a_src to a_dst when both pointers are non-null.
void Function3af1a0(Data_3af1a0* a_dst, const Data_3af1a0* a_src)
{
    if (a_dst && a_src) {
        a_dst->field00 = a_src->field00;
        a_dst->flag08 = a_src->flag08;
    }
}
