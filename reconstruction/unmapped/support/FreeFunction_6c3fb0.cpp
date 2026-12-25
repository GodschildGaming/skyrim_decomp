// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c3fb0 Function6c3fb0
// Adapted bodies: none.
#include "FreeFunction_6c3fb0.h"

// Writes nullptr to *a_out when count10 is zero, or ptr00 otherwise, and returns a_out.
void** Function6c3fb0(const Obj6c3fb0* a_obj, void** a_out)
{
    if (a_obj->count10 == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_obj->ptr00;
    return a_out;
}
