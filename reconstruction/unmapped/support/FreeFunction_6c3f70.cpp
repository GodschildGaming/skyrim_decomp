// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c3f70 Function6c3f70
// Adapted bodies: none
#include "FreeFunction_6c3f70.h"

// Writes a_range->data00 into *a_out (or null when count10 is zero) and returns a_out.
void** Function6c3f70(const Range_6c3f70* a_range, void** a_out)
{
    if (a_range->count10 == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_range->data00;
    return a_out;
}
