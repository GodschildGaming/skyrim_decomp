// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x768820 Function768820
// Adapted bodies: none.
#include "FreeFunction_768820.h"

// Installs g_vtable768820 on a_obj and clears g_instance768820.
void Function768820(Obj768820* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->vtable00 = &g_vtable768820;
    g_instance768820 = nullptr;
}
