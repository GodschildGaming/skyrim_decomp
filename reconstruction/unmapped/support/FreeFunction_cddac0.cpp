// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcddac0 Functioncddac0
// Adapted bodies: none
#include "FreeFunction_cddac0.h"

// Forwards sub430, a_ptr, and a_index to Functioncea430, or returns false when sub430 is null.
bool Functioncddac0(const Obj_cddac0* a_obj, std::uint32_t a_index, const void* a_ptr)
{
    void* sub = a_obj->sub430;
    if (sub) {
        return Functioncea430(sub, a_ptr, a_index);
    }
    return false;
}
