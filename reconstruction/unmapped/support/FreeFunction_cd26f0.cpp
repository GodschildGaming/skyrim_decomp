// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcd26f0 Functioncd26f0
// Adapted bodies: none
#include "FreeFunction_cd26f0.h"

#include <intrin.h>

// Restores the vtable, decrements g_countcd26f0 atomically, and continues in Functionfc79a0.
void Functioncd26f0(Objcd26f0* a_obj)
{
    a_obj->vtable00 = g_vtablecd26f0;
    // Atomically decrement the active instance counter.
    _InterlockedDecrement(&g_countcd26f0);
    Functionfc79a0(a_obj);
}
