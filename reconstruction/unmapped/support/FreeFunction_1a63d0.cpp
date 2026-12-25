// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1a63d0 Function1a63d0
// Adapted bodies: none.
#include "FreeFunction_1a63d0.h"

// Clears bit 0 of child100->target08->flagsf4 when child100 is non-null.
// NOTE: original dereferences a_owner and child100->target08 without null checks.
void Function1a63d0(Owner_1a63d0* a_owner)
{
    Child_1a63d0* const child = a_owner->child100;
    if (child != nullptr) {
        child->target08->flagsf4 &= ~1u;
    }
}
