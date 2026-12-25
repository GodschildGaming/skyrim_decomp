// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148ae70 Function148ae70
// Adapted bodies: none.
#include "FreeFunction_148ae70.h"

// Dispatches virtual slot 0x10 on a_target with arguments (a_first, a_third).
// NOTE: original function does not check a_target or its vtable for null.
void Function148ae70(void* a_first, Target_148ae70* a_target, void* a_third)
{
    a_target->vtable00[0x10 / sizeof(void*)](a_target, a_first, a_third);
}
