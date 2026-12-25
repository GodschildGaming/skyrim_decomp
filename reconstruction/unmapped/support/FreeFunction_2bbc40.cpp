// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bbc40 Function2bbc40
// Adapted bodies: none.
#include "FreeFunction_2bbc40.h"

// Returns nullptr when bit 0 of a_obj->flags40 is set, otherwise returns a_obj->ptr68.
void* Function2bbc40(const Obj2bbc40* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    if ((a_obj->flags40 & 1) != 0) {
        return nullptr;
    }
    return a_obj->ptr68;
}
