// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1520d90 Function1520d90
// Adapted bodies: none.
#include "FreeFunction_1520d90.h"

// Returns true when a_obj->inner130->count68 is greater than zero.
bool Function1520d90(const Obj1520d90* a_obj)
{
    // NOTE: original function does not check a_obj or inner130 for null.
    return a_obj->inner130->count68 > 0;
}
