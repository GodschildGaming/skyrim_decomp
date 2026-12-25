// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d24b0 Function6d24b0
// Adapted bodies: none.
#include "FreeFunction_6d24b0.h"

// Writes nullptr to *a_out when count10 is zero, or ptr00 otherwise, and returns a_out.
void** Function6d24b0(const Obj6d24b0* a_obj, void** a_out)
{
    if (a_obj->count10 == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_obj->ptr00;
    return a_out;
}
