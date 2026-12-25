// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x817ef0 Function817ef0
// Adapted bodies: none
#include "FreeFunction_817ef0.h"

// Zero-initializes q00, w08, and b0A on a_obj and returns a_obj.
Obj817ef0* Function817ef0(Obj817ef0* a_obj)
{
    a_obj->q00 = 0ull;
    a_obj->w08 = 0u;
    a_obj->b0A = 0u;
    return a_obj;
}
