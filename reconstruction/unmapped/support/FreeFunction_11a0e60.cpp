// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a0e50 (unmapped/support/Obj11a0e50); fields, callees and constants from this function's own listing.
// 0x11a0e60 Function11a0e60
// CI hash: 0x11a0e60 ?Function11a0e60@@YAXPEAUTarget11a0e50@@@Z
// Adapted bodies: the compared body, from its twin 0x11a0e50 (unmapped/support/Obj11a0e50)
#include "FreeFunction_11a0e60.h"

// Sets one flag on the target, if there is one.
void Function11a0e60(Target11a0e50* a_target)
{
    if (a_target) {
        a_target->flags |= kFlag11a0e60;
    }
}
