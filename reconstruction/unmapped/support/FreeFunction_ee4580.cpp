// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xee4580 Functionee4580
// Adapted bodies: none
#include "FreeFunction_ee4580.h"

// Transitions state2D8 from 1 to 3.
void Functionee4580(Obj_ee4580* a_obj)
{
    if (a_obj->state2D8 == 1u) {
        a_obj->state2D8 = 3u;
    }
}
