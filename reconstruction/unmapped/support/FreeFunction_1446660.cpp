// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1446660 Function1446660
// Adapted bodies: none
#include "FreeFunction_1446660.h"

// Initialises kind00 to 1 and zeros all eight 64-bit fields on a_obj.
Obj_1446660* Function1446660(Obj_1446660* a_obj)
{
    a_obj->kind00 = 1;
    a_obj->fields[0] = 0;
    a_obj->fields[1] = 0;
    a_obj->fields[2] = 0;
    a_obj->fields[3] = 0;
    a_obj->fields[4] = 0;
    a_obj->fields[5] = 0;
    a_obj->fields[6] = 0;
    a_obj->fields[7] = 0;
    return a_obj;
}
