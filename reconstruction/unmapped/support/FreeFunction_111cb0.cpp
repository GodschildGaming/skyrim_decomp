// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x111cb0 Function111cb0
// Adapted bodies: none
#include "FreeFunction_111cb0.h"

// Initialize a_out wrapper state with vtable and self-pointer when a_target is non-null.
Wrapper111cb0* Function111cb0(Wrapper111cb0* a_out, void* a_target)
{
    a_out->self38 = nullptr;
    if (a_target != nullptr) {
        a_out->target08 = a_target;
        a_out->vtable00 = &g_vtable111cb0;
        a_out->self38 = a_out;
    }
    return a_out;
}
