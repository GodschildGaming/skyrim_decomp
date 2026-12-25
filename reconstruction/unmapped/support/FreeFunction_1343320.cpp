// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343320 Function1343320
// Adapted bodies: none
#include "FreeFunction_1343320.h"

// Sets f00 to 1, clears the eight trailing 64-bit fields, and returns a_obj.
Obj1343320* Function1343320(Obj1343320* a_obj)
{
    a_obj->f00 = 1u;
    a_obj->f08 = 0u;
    a_obj->f10 = 0u;
    a_obj->f18 = 0u;
    a_obj->f20 = 0u;
    a_obj->f28 = 0u;
    a_obj->f30 = 0u;
    a_obj->f38 = 0u;
    a_obj->f40 = 0u;
    return a_obj;
}
