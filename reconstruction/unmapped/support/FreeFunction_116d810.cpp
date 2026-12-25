// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116d810 Function116d810
// Adapted bodies: none.
#include "FreeFunction_116d810.h"

// Writes nullptr to *a_out when count10 is zero, or ptr00 - 1 otherwise, and returns a_out.
void** Function116d810(const Obj116d810* a_obj, void** a_out)
{
    if (a_obj->count10 == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_obj->ptr00 - 1;
    return a_out;
}
