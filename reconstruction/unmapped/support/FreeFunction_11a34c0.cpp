// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a34c0 Function11a34c0
// Adapted bodies: none
#include "FreeFunction_11a34c0.h"

// Stores a_first and a_second on a_obj when a_obj is non-null.
void Function11a34c0(Obj_11a34c0* a_obj, void* a_first, void* a_second)
{
    if (a_obj) {
        a_obj->second3F0 = a_second;
        a_obj->first3E8 = a_first;
    }
}
