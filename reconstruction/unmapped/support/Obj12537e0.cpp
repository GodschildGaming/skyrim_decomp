// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x12565f0 (reconstruction/unmapped/support/Obj12565f0.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12537e0 Obj12537e0::Function12537e0
// CI hash: 0x12537e0 ?Function12537e0@Obj12537e0@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x12565f0 (reconstruction/unmapped/support/Obj12565f0.cpp).
#include "Obj12537e0.h"

// Asks the callee about the target; false when the flag is clear or there is no target.
bool Obj12537e0::Function12537e0()
{
    if (enabled && target) {
        return Function127b930(target);
    }
    return false;
}
