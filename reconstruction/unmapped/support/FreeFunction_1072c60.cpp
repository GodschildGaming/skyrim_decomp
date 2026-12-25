// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1072c60 Function1072c60
// Adapted bodies: none
#include "FreeFunction_1072c60.h"

// Sets ready376 to 1 if all four pointers at +0x78, +0x68, +0x50, and +0x58 are non-null, else 0.
void Function1072c60(Owner_1072c60* a_owner)
{
    if (a_owner->ptr78 && a_owner->ptr68 && a_owner->ptr50 && a_owner->ptr58) {
        a_owner->ready376 = 1u;
    } else {
        a_owner->ready376 = 0u;
    }
}
