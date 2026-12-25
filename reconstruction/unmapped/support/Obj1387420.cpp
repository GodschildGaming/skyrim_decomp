// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the shape follows the merged Function1387250 (unmapped/support/FreeFunction_1387250) and Function1387e90 (unmapped/support/FreeFunction_1387e90); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1387420 Obj1387420::Function1387420
// Adapted bodies: Function1387420, from Function1387e90 in unmapped/support/FreeFunction_1387e90.cpp
#include "Obj1387420.h"

// Holds the target while passing the flag on to its fourth virtual function, and returns that function's answer; false without a target.
bool Obj1387420::Function1387420(bool a_flag)
{
    const Holder1387250 holder = field08.Helper13879b0();
    if (holder.val00 != nullptr) {
        return static_cast<Target1387420*>(holder.val00)->Slot03(a_flag);
    }
    return false;
}
