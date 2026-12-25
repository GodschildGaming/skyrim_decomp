// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108f070 Function108f070
// Adapted bodies: none
#include "FreeFunction_108f070.h"

// Zeroes flag20 and value24 and returns a_obj.
Obj_108f070* Function108f070(Obj_108f070* a_obj)
{
    a_obj->flag20 = 0u;
    a_obj->value24 = 0u;
    return a_obj;
}
