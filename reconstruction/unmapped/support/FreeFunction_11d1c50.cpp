// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d1c50 Function11d1c50
// Adapted bodies: none
#include "FreeFunction_11d1c50.h"

// Returns true when sub128 is null or index15C has reached the last element index.
bool Function11d1c50(const Obj11d1c50* a_obj)
{
    const Sub11d1c50* sub = a_obj->sub128;
    return sub == nullptr || a_obj->index15C >= sub->countA0 - 1u;
}
