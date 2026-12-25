// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cee40 Function1cee40
// Adapted bodies: none
#include "FreeFunction_1cee40.h"

// Clear ptr4A0 and count4A8 when ptr4A0 is non-null.
void Function1cee40(Owner1cee40* a_owner)
{
    if (a_owner->ptr4A0 != nullptr) {
        a_owner->ptr4A0 = nullptr;
        a_owner->count4A8 = 0U;
    }
}
