// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe50320 Functione50320
// Adapted bodies: none.
#include "FreeFunction_e50320.h"

// Forwards sub180 and a_fallback to HelperE53A20 when sub180 is non-null, otherwise returns a_fallback.
void* Functione50320(const Obje50320* a_obj, void* a_fallback)
{
    // NOTE: original function does not check a_obj for null before reading sub180.
    void* sub = a_obj->sub180;
    if (sub != nullptr) {
        return HelperE53A20(sub, a_fallback);
    }
    return a_fallback;
}
