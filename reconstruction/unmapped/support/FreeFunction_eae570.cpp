// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeae570 Functioneae570
// Adapted bodies: none
#include "FreeFunction_eae570.h"

// Forwards a_arg to virtual slot +0x48 of g_holder3281328->target00.
// NOTE: dereferences g_holder3281328, its target00, and the vtable without null checks.
void Functioneae570(void* a_arg)
{
    TargetEae570* target = g_holder3281328->target00;
    target->vtable00->dispatch48(target, a_arg);
}
