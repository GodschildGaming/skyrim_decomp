// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x32b580 Function32b580
// Adapted bodies: none
#include "FreeFunction_32b580.h"

// Initializes a_obj with its vtable and default parameter values.
Obj32b580* Function32b580(Obj32b580* a_obj)
{
    a_obj->vtable00 = g_vtable32b580;
    a_obj->f08 = 70.0f;
    a_obj->f0C = 4000.0f;
    a_obj->d10 = 0x5143264u;
    a_obj->b14 = 0u;
    return a_obj;
}
