// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4df50 Functione4df50
// Adapted bodies: none
#include "FreeFunction_e4df50.h"

// Forwards sub180 and a_fallback to Functione52070 when sub180 is non-null, or returns a_fallback otherwise.
void* Functione4df50(const Obj_e4df50* a_obj, void* a_fallback)
{
    void* sub = a_obj->sub180;
    if (sub) {
        return Functione52070(sub, a_fallback);
    }
    return a_fallback;
}
