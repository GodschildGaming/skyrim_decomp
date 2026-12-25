// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1287760 Function1287760
// Adapted bodies: none
#include "FreeFunction_1287760.h"

// Initializes an empty inline string header and clears trailing qword fields on a_obj.
Obj1287760* Function1287760(Obj1287760* a_obj)
{
    a_obj->cap18 = 15ull;
    a_obj->len10 = 0ull;
    a_obj->buf00[0] = '\0';
    a_obj->q20 = 0ull;
    a_obj->q28 = 0ull;
    a_obj->q30 = 0ull;
    a_obj->q38 = 0ull;
    a_obj->q40 = 0ull;
    a_obj->q48 = 0ull;
    return a_obj;
}
