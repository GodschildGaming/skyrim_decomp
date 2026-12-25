// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7025c0 Function7025c0
// Adapted bodies: none
#include "FreeFunction_7025c0.h"

// Returns true when sub10 is non-null and its flag452 byte is non-zero.
bool Function7025c0(const Obj_7025c0* a_obj)
{
    const Sub_7025c0* sub = a_obj->sub10;
    return sub && sub->flag452 != 0u;
}
