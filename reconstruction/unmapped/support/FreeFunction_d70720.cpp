// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd70720 Functiond70720
// Adapted bodies: none.
#include "FreeFunction_d70720.h"

// Sets flag08 to 1, stores a_third into field10 and a_first into field00, and returns a_obj.
Objd70720* Functiond70720(Objd70720* a_obj, void* a_first, void* a_third)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->flag08 = 1;
    a_obj->field10 = a_third;
    a_obj->field00 = a_first;
    return a_obj;
}
