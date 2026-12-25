// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ef850 Function1ef850
// Adapted bodies: none
#include "FreeFunction_1ef850.h"

// Returns sub08->GetName() when sub08 is non-null, or g_empty1ef850 otherwise.
const char* Function1ef850(const Obj_1ef850* a_obj)
{
    Sub_1ef850* sub = a_obj->sub08;
    if (sub) {
        return sub->GetName();
    }
    return g_empty1ef850;
}
