// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3d0950 Function3d0950
// Adapted bodies: none
#include "FreeFunction_3d0950.h"

// Dispatches a_owner's offset-0x110 subobject to HelperWithArg_4a6ab0 when a_value is non-null, or HelperNoArg_4a6d90 otherwise.
// NOTE: original offsets a_owner without a null check.
void Function3d0950(Owner_3d0950* a_owner, void* a_value)
{
    if (a_value) {
        HelperWithArg_4a6ab0(&a_owner->member110, a_value, 0u);
    } else {
        HelperNoArg_4a6d90(&a_owner->member110);
    }
}
