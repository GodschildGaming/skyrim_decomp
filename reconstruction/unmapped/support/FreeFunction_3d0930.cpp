// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3d0930 Function3d0930
// Adapted bodies: none
#include "FreeFunction_3d0930.h"

// Dispatch &a_owner->sub108 to FnNonNull3d0930 when a_arg is non-null, or FnNull3d0930 otherwise.
void Function3d0930(Owner3d0930* a_owner, const void* a_arg)
{
    if (a_arg != nullptr) {
        FnNonNull3d0930(&a_owner->sub108, a_arg, 0U);
        return;
    }
    FnNull3d0930(&a_owner->sub108);
}
