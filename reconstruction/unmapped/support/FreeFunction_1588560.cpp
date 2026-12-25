// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1588560 Function1588560
// Adapted bodies: none
#include "FreeFunction_1588560.h"

// Restores the vtable, invalidates target148->value144 in mode 2, and calls Function155c590.
void Function1588560(Obj1588560* a_obj)
{
    a_obj->vtable00 = g_vtable1588560;
    if (a_obj->mode140 == 2) {
        a_obj->target148->value144 = -1;
    }
    Function155c590(a_obj);
}
