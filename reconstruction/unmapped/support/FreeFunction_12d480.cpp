// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12d480 Function12d480
// Adapted bodies: none
#include "FreeFunction_12d480.h"

// Adds a_delta to x00, subtracts a_delta from z08, and returns a_obj.
Obj_12d480* Function12d480(Obj_12d480* a_obj, float a_delta)
{
    const float z = a_obj->z08 - a_delta;
    a_obj->x00 = a_delta + a_obj->x00;
    a_obj->z08 = z;
    return a_obj;
}
