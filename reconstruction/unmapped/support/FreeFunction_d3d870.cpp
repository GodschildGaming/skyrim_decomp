// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3d870 Functiond3d870
// Adapted bodies: none
#include "FreeFunction_d3d870.h"

// Stores a_ptr in ptr08, zeroes field00, field18, and field10, and returns a_obj.
Obj_d3d870* Functiond3d870(Obj_d3d870* a_obj, void* a_ptr)
{
    a_obj->ptr08 = a_ptr;
    a_obj->field00 = 0u;
    a_obj->field18 = 0u;
    a_obj->field10 = 0u;
    return a_obj;
}
