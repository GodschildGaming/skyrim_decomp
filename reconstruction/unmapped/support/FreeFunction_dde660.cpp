// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdde660 Functiondde660
// Adapted bodies: none.
#include "FreeFunction_dde660.h"

// Installs both vtable pointers on a_obj and forwards to HelperDDD750.
void Functiondde660(Objdde660* a_obj)
{
    a_obj->vtable00 = &g_vtablePrimaryDde660;
    a_obj->vtable20 = &g_vtableSecondaryDde660;
    HelperDDD750(a_obj);
}
