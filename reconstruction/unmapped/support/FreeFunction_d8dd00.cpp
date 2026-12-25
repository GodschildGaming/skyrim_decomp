// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd8dd00 Functiond8dd00
// Adapted bodies: none
#include "FreeFunction_d8dd00.h"

// Zeroes value00, value04, value08, and flag0C on a_obj and returns a_obj.
Objd8dd00* Functiond8dd00(Objd8dd00* a_obj)
{
    a_obj->value04 = 0u;
    a_obj->value08 = 0u;
    a_obj->value00 = 0u;
    a_obj->flag0C = 0u;
    return a_obj;
}
