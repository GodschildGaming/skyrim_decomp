// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x66bfa0 Function66bfa0
// Adapted bodies: none
#include "FreeFunction_66bfa0.h"

// Stores a_first in first00 and third10, a_second in second08, and returns a_obj.
Obj_66bfa0* Function66bfa0(Obj_66bfa0* a_obj, void* a_first, void* a_second)
{
    a_obj->first00 = a_first;
    a_obj->second08 = a_second;
    a_obj->third10 = a_first;
    return a_obj;
}
