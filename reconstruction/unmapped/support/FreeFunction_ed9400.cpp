// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed9400 Functioned9400
// Adapted bodies: none
#include "FreeFunction_ed9400.h"

// Calls a_obj->Dispatch30 when flag39 is zero.
void Functioned9400(Obj_ed9400* a_obj)
{
    if (a_obj->flag39 == 0u) {
        a_obj->Dispatch30();
    }
}
