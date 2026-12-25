// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f7260 Function1f7260
// Adapted bodies: none.
#include "FreeFunction_1f7260.h"

// Dispatches virtual slot 0x08 on a_target with arguments (a_arg3, a_arg1).
// NOTE: original function does not check a_target or its vtable for null.
void Function1f7260(void* a_unused, void* a_arg1, Target_1f7260* a_target, void* a_arg3)
{
    (void)a_unused;
    a_target->vtable00[0x08 / sizeof(void*)](a_target, a_arg3, a_arg1);
}
