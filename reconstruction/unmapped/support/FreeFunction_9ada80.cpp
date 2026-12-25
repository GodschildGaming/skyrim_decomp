// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ada80 Function9ada80
// Adapted bodies: none.
#include "FreeFunction_9ada80.h"

// Forwards a_arg and &a_wrapper->payload08 to virtual slot 0x18 on a_target.
// NOTE: original dereferences a_target and its vtable without null checks.
void Function9ada80(Wrapper_9ada80* a_wrapper, Target_9ada80* a_target, void* a_arg)
{
    a_target->vtable00[0x18 / sizeof(void*)](a_target, a_arg, a_wrapper->payload08);
}
