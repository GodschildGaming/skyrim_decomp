// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x793420 Function793420
// Adapted bodies: none
#include "FreeFunction_793420.h"

// Installs g_vtable192e428 on a_obj and clears g_instance324f0a0.
// NOTE: dereferences a_obj without a null check.
void Function793420(Obj793420* a_obj)
{
    a_obj->vtable00 = &g_vtable192e428;
    g_instance324f0a0 = nullptr;
}
