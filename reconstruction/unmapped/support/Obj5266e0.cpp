// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5266e0 Obj5266e0::Function5266e0
// CI hash: 0x5266e0 ?Function5266e0@Obj5266e0@@QEAAX_N@Z
// Adapted bodies: none
#include "Obj5266e0.h"

// Sets or clears the active bit of the target, and calls the target every time it is asked to set it.
void Obj5266e0::Function5266e0(bool a_active)
{
    Part5266e0& part = *target;
    if (a_active) {
        part.flags |= kActiveFlag;
        part.Activate();
    } else {
        part.flags &= ~kActiveFlag;
    }
}
