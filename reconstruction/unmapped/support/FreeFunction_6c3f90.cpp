// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c3f90 Function6c3f90
// Adapted bodies: none.
#include "FreeFunction_6c3f90.h"

// Writes ptr00 to *a_out when valid10 is non-zero, otherwise writes nullptr, and returns a_out.
void** Function6c3f90(const OptionalPtr_6c3f90* a_opt, void** a_out)
{
    if (a_opt->valid10 == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_opt->ptr00;
    return a_out;
}
