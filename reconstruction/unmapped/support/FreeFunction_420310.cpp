// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420310 Function420310
// Adapted bodies: none
#include "FreeFunction_420310.h"

// Returns a_obj->value17C scaled by gScale_20a79a0, or 0.0f when a_obj is null.
float Function420310(void* a_unused, const Obj_420310* a_obj)
{
    (void)a_unused;
    if (a_obj) {
        return a_obj->value17C * gScale_20a79a0;
    }
    return 0.0f;
}
