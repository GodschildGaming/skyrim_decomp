// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cd0c0 Function2cd0c0
// Adapted bodies: none
#include "FreeFunction_2cd0c0.h"

// Returns *holder68->ptr08, or 0.0f when bit 0 of flags40 is set or ptr08 is null.
float Function2cd0c0(const Obj_2cd0c0* a_obj)
{
    if ((a_obj->flags40 & 1u) != 0u) {
        return 0.0f;
    }
    const float* ptr = a_obj->holder68->ptr08;
    if (!ptr) {
        return 0.0f;
    }
    return *ptr;
}
