// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x813d10 Function813d10
// Adapted bodies: none
#include "FreeFunction_813d10.h"

// Forwards a_arg and data28 to target50->Dispatch28 when target50 is non-null, otherwise returns true.
bool Function813d10(Owner813d10* a_self, void* a_arg)
{
    Target813d10* target = a_self->target50;
    if (target != nullptr) {
        return target->Dispatch28(a_arg, a_self->data28);
    }
    return true;
}
