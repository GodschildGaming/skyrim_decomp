// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1387e90 (reconstruction/unmapped/support/FreeFunction_1387e90.cpp); the owner and its counted holder come from the merged reconstruction/unmapped/support/FreeFunction_1387250.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1387e90 (reconstruction/unmapped/support/FreeFunction_1387e90.cpp).
// 0x13887b0 Function13887b0
// CI hash: 0x13887b0 ?Function13887b0@@YA_NPEAUObj1387250@@@Z
#include "FreeFunction_13887b0.h"

// Holds the owner's object while asking it through its slot 5, and returns the answer, or false if there is no object.
bool Function13887b0(Obj1387250* a_self)
{
    const Holder1387250 holder = a_self->field08.Helper13879b0();
    if (holder.val00) {
        return static_cast<Target_13887b0*>(holder.val00)->Slot05();
    }
    return false;
}
