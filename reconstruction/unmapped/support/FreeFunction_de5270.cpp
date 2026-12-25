// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde5270 Functionde5270
// Adapted bodies: none
#include "FreeFunction_de5270.h"

// Installs both vtable pointers on a_obj and delegates teardown to FinishDdd750.
// NOTE: assumes a_obj is non-null.
void Functionde5270(ObjDe5270* a_obj)
{
    a_obj->vtable00 = &g_vtable1a3af00;
    a_obj->vtable20 = &g_vtable1a3af48;
    FinishDdd750(a_obj);
}
