// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cd70 Function11cd70
// Adapted bodies: none
#include "FreeFunction_11cd70.h"

// Writes the active string buffer pointer (inline when cap18 < 0x10, else heapPtr00) into *a_out and returns a_out.
const char** Function11cd70(const SmallStr11cd70* a_self, const char** a_out)
{
    if (a_self->cap18 >= 0x10u) {
        *a_out = a_self->heapPtr00;
        return a_out;
    }
    *a_out = a_self->inlineBuf00;
    return a_out;
}
