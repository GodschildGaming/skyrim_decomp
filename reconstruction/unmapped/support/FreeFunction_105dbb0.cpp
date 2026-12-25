// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x105dbb0 Function105dbb0
// Adapted bodies: none
#include "FreeFunction_105dbb0.h"

// Copies the value from a_src->node00 into a_dst when node00 is non-null, otherwise writes nullptr.
// NOTE: assumes a_src and a_dst are non-null.
Out105dbb0* Function105dbb0(const Slot105dbb0* a_src, Out105dbb0* a_dst)
{
    if (a_src->node00 != nullptr) {
        a_dst->value00 = a_src->node00->value00;
        return a_dst;
    }
    a_dst->value00 = nullptr;
    return a_dst;
}
