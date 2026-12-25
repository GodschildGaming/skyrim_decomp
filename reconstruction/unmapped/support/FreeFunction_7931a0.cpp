// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7931a0 Function7931a0
// Adapted bodies: none
#include "FreeFunction_7931a0.h"

// Restores the vtable on a_obj and clears both associated global pointers.
void Function7931a0(Obj7931a0* a_obj)
{
    g_global0_7931a0 = nullptr;
    a_obj->vtable00 = g_vtable7931a0;
    g_global1_7931a0 = nullptr;
}
