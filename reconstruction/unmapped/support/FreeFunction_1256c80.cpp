// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1256c80 Function1256c80
// Adapted bodies: none
#include "FreeFunction_1256c80.h"

// Forwards sub48 to Function12b83c0 when non-null, or returns true otherwise.
bool Function1256c80(const Obj_1256c80* a_obj)
{
    void* sub = a_obj->sub48;
    if (sub) {
        return Function12b83c0(sub);
    }
    return true;
}
