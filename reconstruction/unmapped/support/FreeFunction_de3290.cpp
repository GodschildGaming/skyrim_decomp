// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xde3290 Functionde3290
// Adapted bodies: none
#include "FreeFunction_de3290.h"

// Restores both vtable pointers on a_obj and continues in Functionddd750.
void Functionde3290(Objde3290* a_obj)
{
    a_obj->vtable00 = g_vtable0_de3290;
    a_obj->vtable20 = g_vtable1_de3290;
    Functionddd750(a_obj);
}
